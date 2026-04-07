#!/usr/bin/bash

# -a 表示后面要放进数组里的数
# -n 表示要构建一个长度为多少的随机数组

if [ $# -eq 0 ];then
    echo "please enter your parameters!";
    echo "e.g ./03demo.sh -a 5 1 4 6"
    exit 1
fi

arr=""

if [ $1 == "-n" -a ! -z $2 ];then
    arr=$(shuf -i 0-100000 -n $2 | tr '\n' ' ')
elif [ $1 == "-a" -a ! -z $2 ];then
    arr="${@:2}"
fi

echo $arr &>/dev/null

file_path="../../exe/Heap/03demo.out"
# 如果之前没编译过，现在编译一下
if [ ! -f file_path ];then
    g++ -o $file_path ../../src/Heap/03demo.cpp 
fi

time $file_path $arr
