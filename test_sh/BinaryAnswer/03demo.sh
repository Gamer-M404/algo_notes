#!/usr/bin/bash

upper_bound=$((10 ** 5))
if [ $# -eq 0 ];then
    n=$((RANDOM % $upper_bound + 1))
else
    n=$1
fi
arr=$(shuf -i 1-$upper_bound -n $n | tr '\n' ' ')

echo "n is $n"

if [ $n -le 20 ];then
    echo $arr 
fi

echo "start testing"
echo "----------------"

file_path="../../exe/BinaryAnswer/03demo.out"
if [ ! -f $file_path ];then
    g++ ../../src/BinaryAnswer/03demo.cpp -o $file_path
fi 

time $file_path -n $n -a $arr