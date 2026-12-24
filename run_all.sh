#!/bin/sh
set -e
cd "$(dirname "$0")"
gcc -O3 -o /tmp/census_5 src/census.c -lm
nice -n 10 /tmp/census_5 10000000 > /tmp/census5-1e7.out
grep -q "pi=664579" /tmp/census5-1e7.out
grep -q "maxr=12.419946847186 at n=149689 p=2010733 gap=148" /tmp/census5-1e7.out
python3 verify.py > /tmp/verify5.out
grep -q "maxr=12.419946847186" /tmp/verify5.out
grep -q "negative control OK" /tmp/verify5.out
echo "ALL CHECKS PASSED #5"
