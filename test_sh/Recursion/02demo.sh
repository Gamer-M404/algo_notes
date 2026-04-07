#!/usr/bin/bash

# 参数有两个 -a 后面接数组的元素
#           -n 后面要接几个元素

if [ $# -eq 0 ];then
    echo "empty parameter!"
    exit 1
fi

arr=()

if [ $1 == "-a" ];then
    arr="${@:2}"
elif [ $1 == "-n" ];then
    arr=$(shuf -i 1-100 -n $2 | tr '\n' ' ')
fi

echo "${arr}" &>/dev/null

file_path="../../exe/Recursion/02demo.out"
if [ ! -f "$file_path" ];then
    g++ -o "$file_path" "../../src/Recursion/02demo.cpp" 
fi

time "$file_path" $arr