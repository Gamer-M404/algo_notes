#!/usr/bin/bash

# 这里数组只有一种输入方式了
if [ $# -eq 0 ];then
    echo "please enter your parameter"
    echo "e.g ./02demo.sh -n 2 -a 10"
    echo "for the number behind -n means "k" while the other one means the length of array"
    exit 1
fi 

k=""
if [ "$1" = "-n" -a ! -z $2 ];then
    k=$2
else 
    echo "please enter parameters in the right format"
    echo "e.g ./02demo.sh -n 2 -a 10"
    echo "for the number behind -n means "k" while the other one means the length of array"
    exit 1
fi

echo "k is $k"

len=""
arr=""
if [ "$3" = "-a" -a ! -z $4 ];then
    len=$4
    arr=$(shuf -i 0-20000 -n $len | awk '{print $1 - 10000}' | tr '\n' ' ')
else 
    echo "please enter parameters in the right format"
    echo "e.g ./02demo.sh -n 2 -a 10"
    echo "for the number behind -n means "k" while the other one means the length of array"
    exit 1
fi

if [ $len -le 20 ];then
    echo $arr 
fi

file_path="../../exe/Random/02demo.out"
if [ ! -f $file_path ];then
    g++ ../../src/Random/02demo.cpp -o $file_path
fi 

time $file_path -n $k -a $arr