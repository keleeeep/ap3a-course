#!/bin/sh
# Check your answers with the tests in the tests/ folder of each session.
#
#   ./check.sh                 check all sessions
#   ./check.sh p05-array       check one session
#   ./check.sh --compile       only check that all code compiles (used by CI)
#
# For each test tests/<program>.<n>.in, the script looks for <program>.c in the
# session folder, compiles it, runs it with that input, and checks that every
# line in tests/<program>.<n>.expect appears in the output. Each test runs in its
# own empty folder, so programs may create files.
# SRC=<folder> uses another folder as the code source (for example the answer key folder).
# It must have the same layout: <folder>/p05-array/extend/..., and so on.

CC=${CC:-cc}
CFLAGS="-std=c99 -Wall -O0"
TMP=$(mktemp -d)
trap 'rm -rf "${TMP:?}"' EXIT

if [ "$1" = "--compile" ]; then
  failed=0
  for f in p*/*/*.c; do
    if $CC $CFLAGS -c "$f" -o "$TMP/x.o" 2>"$TMP/err"; then
      echo "OK      $f"
    else
      echo "ERROR   $f"; cat "$TMP/err"; failed=1
    fi
  done
  exit $failed
fi

if [ -n "$1" ]; then sessions=$1; else sessions=$(ls -d p*/ | tr -d /); fi

passed=0; failed=0; missing=0
for p in $sessions; do
  [ -d "$p/tests" ] || { echo "Folder $p/tests does not exist"; exit 2; }
  source_dir=${SRC:+$SRC/}$p
  echo "== $p"
  for input in "$p"/tests/*.in; do
    name=$(basename "$input" .in)       # example: minmax.2
    prog=${name%.*}                     # example: minmax
    src=$(find "$source_dir" -name "$prog.c" -not -path "*/tests/*" | head -n 1)
    if [ -z "$src" ]; then
      echo "MISSING $name: $prog.c is not created yet"; missing=$((missing + 1)); continue
    fi
    if ! $CC $CFLAGS "$src" -o "$TMP/$prog" 2>"$TMP/err"; then
      echo "FAIL    $name: $src does not compile"; sed 's/^/        /' "$TMP/err" | head -n 5
      failed=$((failed + 1)); continue
    fi
    # run in an empty folder, so files created by the program do not mix with the repo;
    # 5 second limit, so an endless loop does not hang the script
    rm -rf "${TMP:?}/run"; mkdir "$TMP/run"
    (cd "$TMP/run" && perl -e 'alarm 5; exec @ARGV' "$TMP/$prog") <"$input" >"$TMP/out" 2>&1
    absent=""
    while IFS= read -r line; do
      grep -qF -- "$line" "$TMP/out" || absent="$absent
          $line"
    done <"$p/tests/$name.expect"
    if [ -z "$absent" ]; then
      echo "PASS    $name"; passed=$((passed + 1))
    else
      echo "FAIL    $name: these lines are not in the output:$absent"; failed=$((failed + 1))
    fi
  done
done

echo
echo "Passed $passed, failed $failed, missing $missing"
[ $failed -eq 0 ] && [ $missing -eq 0 ]
