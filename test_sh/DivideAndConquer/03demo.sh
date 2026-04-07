#!/usr/bin/bash

if [ $# -eq 0 ];then
    echo "please enter your parameters!"
    echo "e.g ./02demo.sh -n 10"
    echo "or ./02demo.sh -a 1 2 3 4"
    exit 1
fi 

arr=""
if [ "$1" = "-n" -a ! -z $2 ];then
    arr=$(shuf -i 0-1000000 -n $2 | awk '{print $1 - 500000}' | tr '\n' ' ')
elif [ "$1" = "-a" -a ! -z $2 ];then
    arr="${@:2}"
else
    echo "please enter the parameters in the right form!"
    echo "e.g ./02demo.sh -n 10"
    echo "or ./02demo.sh -a 1 2 3 4"
    exit 1
fi 

echo $arr &>/dev/null

file_path="../../exe/DivideAndConquer/03demo.out"
if [ ! -f $file_path ];then
    g++ ../../src/DivideAndConquer/03demo.cpp -o $file_path
fi 

time $file_path $arr