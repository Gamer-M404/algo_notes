#!/usr/bin/bash

# 第一个参数是-n，链表的条数
# 后面不同的数组用-a{i}隔开

if [ $# -eq 0 ];then
    echo "please enter your parameters!";
    echo "e.g ./01demo.sh -n 5"
    echo "which means you want to generate an array of 5 lists"
    exit 1
fi 

k=""
if [ "$1" == "-n" -a ! -z $2 ];then
    k=$2
fi 

# 随机生成n条链表
cm="$k"
for((i=0;i<k;i++));do
    # 随机生成数据的长度
    len=$((RANDOM % 10))
    row=$(shuf -i 0-1000 -n $len | awk '{print $1 - 500}' | sort -n |tr '\n' ' ')
    cm="$cm $len $row"
done 

echo $cm &>/dev/null

file_path="../../exe/Heap/01demo.out"
if [ ! -f $file_path ];then
    g++ ../../src/Heap/01demo.cpp -o $file_path
fi 

time $file_path $cm


