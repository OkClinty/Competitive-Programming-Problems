rem   *** validation ***
call scripts\run-validator-tests.bat
call scripts\run-checker-tests.bat

rem    *** tests ***
md tests
call scripts\gen-input-via-stdout.bat "files\trolley_stress.exe -n 1 -max-c 1000000000 -q 100000 -min-x 1 -max-x 1000000000" "tests\02" 2
call scripts\gen-input-via-stdout.bat "files\trolley_stress.exe -n 100 -max-c 100 -q 100 -min-x 4400 -max-x 5000" "tests\03" 3
call scripts\gen-input-via-stdout.bat "files\trolley_stress.exe -n 100 -max-c 1000 -q 100 -min-x 44000 -max-x 50000" "tests\04" 4
call scripts\gen-input-via-stdout.bat "files\trolley_stress.exe -n 1000 -max-c 10000 -q 1000 -min-x 4900000 -max-x 5000000" "tests\05" 5
call scripts\gen-input-via-stdout.bat "files\trolley_stress.exe -n 1000 -max-c 100000 -q 1000 -min-x 49000000 -max-x 50000000" "tests\06" 6
call scripts\gen-input-via-stdout.bat "files\trolley_stress.exe -n 10000 -max-c 1000000 -q 10000 -min-x 4960000000 -max-x 4975000000" "tests\07" 7
call scripts\gen-input-via-stdout.bat "files\trolley_stress.exe -n 10000 -max-c 10000000 -q 10000 -min-x 49600000000 -max-x 49750000000" "tests\08" 8
call scripts\gen-input-via-stdout.bat "files\trolley_stress.exe -n 100000 -max-c 100000000 -q 100000 -min-x 4960000000000 -max-x 4975000000000" "tests\09" 9
call scripts\gen-input-via-stdout.bat "files\trolley_stress.exe -n 100000 -max-c 1000000000 -q 100000 -min-x 49600000000000 -max-x 49750000000000" "tests\10" 10
call scripts\gen-answer.bat tests\01 tests\01.a "tests" ""
call scripts\gen-answer.bat tests\02 tests\02.a "tests" ""
call scripts\gen-answer.bat tests\03 tests\03.a "tests" ""
call scripts\gen-answer.bat tests\04 tests\04.a "tests" ""
call scripts\gen-answer.bat tests\05 tests\05.a "tests" ""
call scripts\gen-answer.bat tests\06 tests\06.a "tests" ""
call scripts\gen-answer.bat tests\07 tests\07.a "tests" ""
call scripts\gen-answer.bat tests\08 tests\08.a "tests" ""
call scripts\gen-answer.bat tests\09 tests\09.a "tests" ""
call scripts\gen-answer.bat tests\10 tests\10.a "tests" ""

