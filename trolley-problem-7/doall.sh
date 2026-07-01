#!/usr/bin/env bash
#   *** validation ***
scripts/run-validator-tests.sh
scripts/run-checker-tests.sh

#    *** tests ***
mkdir -p tests
echo "Generating test #2"
scripts/gen-input-via-stdout.sh "wine files/trolley_stress.exe -n 1 -max-c 1000000000 -q 100000 -min-x 1 -max-x 1000000000" "tests/02" 2
echo "Generating test #3"
scripts/gen-input-via-stdout.sh "wine files/trolley_stress.exe -n 100 -max-c 100 -q 100 -min-x 4400 -max-x 5000" "tests/03" 3
echo "Generating test #4"
scripts/gen-input-via-stdout.sh "wine files/trolley_stress.exe -n 100 -max-c 1000 -q 100 -min-x 44000 -max-x 50000" "tests/04" 4
echo "Generating test #5"
scripts/gen-input-via-stdout.sh "wine files/trolley_stress.exe -n 1000 -max-c 10000 -q 1000 -min-x 4900000 -max-x 5000000" "tests/05" 5
echo "Generating test #6"
scripts/gen-input-via-stdout.sh "wine files/trolley_stress.exe -n 1000 -max-c 100000 -q 1000 -min-x 49000000 -max-x 50000000" "tests/06" 6
echo "Generating test #7"
scripts/gen-input-via-stdout.sh "wine files/trolley_stress.exe -n 10000 -max-c 1000000 -q 10000 -min-x 4960000000 -max-x 4975000000" "tests/07" 7
echo "Generating test #8"
scripts/gen-input-via-stdout.sh "wine files/trolley_stress.exe -n 10000 -max-c 10000000 -q 10000 -min-x 49600000000 -max-x 49750000000" "tests/08" 8
echo "Generating test #9"
scripts/gen-input-via-stdout.sh "wine files/trolley_stress.exe -n 100000 -max-c 100000000 -q 100000 -min-x 4960000000000 -max-x 4975000000000" "tests/09" 9
echo "Generating test #10"
scripts/gen-input-via-stdout.sh "wine files/trolley_stress.exe -n 100000 -max-c 1000000000 -q 100000 -min-x 49600000000000 -max-x 49750000000000" "tests/10" 10
echo ""
echo "Generating answer for test #1"
scripts/gen-answer.sh tests/01 tests/01.a "tests" ""
echo ""
echo "Generating answer for test #2"
scripts/gen-answer.sh tests/02 tests/02.a "tests" ""
echo ""
echo "Generating answer for test #3"
scripts/gen-answer.sh tests/03 tests/03.a "tests" ""
echo ""
echo "Generating answer for test #4"
scripts/gen-answer.sh tests/04 tests/04.a "tests" ""
echo ""
echo "Generating answer for test #5"
scripts/gen-answer.sh tests/05 tests/05.a "tests" ""
echo ""
echo "Generating answer for test #6"
scripts/gen-answer.sh tests/06 tests/06.a "tests" ""
echo ""
echo "Generating answer for test #7"
scripts/gen-answer.sh tests/07 tests/07.a "tests" ""
echo ""
echo "Generating answer for test #8"
scripts/gen-answer.sh tests/08 tests/08.a "tests" ""
echo ""
echo "Generating answer for test #9"
scripts/gen-answer.sh tests/09 tests/09.a "tests" ""
echo ""
echo "Generating answer for test #10"
scripts/gen-answer.sh tests/10 tests/10.a "tests" ""
echo ""

