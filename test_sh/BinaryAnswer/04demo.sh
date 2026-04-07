#!/usr/bin/bash

n_bound=$((10 ** 4))
num_bound=$((10 ** 6))

if [ $# -eq 0 ];then
    n=$((RANDOM % $n_bound + 2))
else
    n=$1
fi 
k=$(($n * ($n - 1) / 2))


nums=$(shuf -i 0-$num_bound -n $n | tr '\n' ' ')

echo "k is $k"


if [ $n -le 20 ];then
    echo $nums 
fi

file_path="../../exe/BinaryAnswer/04demo.out"
if [ ! -f $file_path ];then
    g++ ../../src/BinaryAnswer/04demo.cpp -o $file_path
fi

time $file_path -n $k -a $nums
