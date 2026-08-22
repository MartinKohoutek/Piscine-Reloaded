#!/bin/sh

set -e

mkdir test0 test2
touch test1 test3 test4

printf "1234" > test1
printf "1" > test3
printf "12" > test4

ln test3 test5
ln -s test0 test6

touch -t 202606012047 test0
touch -t 202606012146 test1
touch -t 202606012245 test2
touch -t 202606012344 test3
touch -t 202606012343 test4
touch -h -t 202606012220 test6

chmod 715 test0
chmod 714 test1
chmod 504 test2
chmod 404 test3
chmod 641 test4
chmod 404 test5

tar -cf exo.tar *

ls -l