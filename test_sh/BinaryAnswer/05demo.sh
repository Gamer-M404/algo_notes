#!/usr/bin/bash

bound=$((10 ** 5))
num_bound=$((10 ** 9))
n=$(shuf -i 1-$bound -n 1 | tr '\n' ' ')
len=$(shuf -i 1-$bound -n 1 | tr '\n' ' ')
arr=$(shuf -i 1-$num_bound -n $len | tr '\n' ' ')

echo "n is $n"

if [ $len -le 20 ];then
    echo $arr 
fi

echo "start testing"
echo "----------------"

file_path="../../exe/BinaryAnswer/demo05.out"
if [ ! -f $file_path ];then
    g++ ../../src/BinaryAnswer/05demo.cpp -o $file_path
fi 

time $file_path -n $n -a $arr