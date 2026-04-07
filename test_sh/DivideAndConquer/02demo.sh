#!/usr/bin/bash

# 依旧给用户两种输入方式
if [ $# -eq 0 ];then
    echo "Please enter your parameter!"
    echo "e.g ./02demo.sh -n 10"
    echo "or ./02demo.sh -a 1 2 3 4"
    exit 1
fi 

arr=""
if [ "$1" = "-n" -a ! -z $2 ];then
    # 若输入的是数组的长度
    arr=$(shuf -i 0-100000 -n $2 | tr '\n' ' ')
elif [ "$1" = "-a" -a ! -z $2 ];then
    arr="${@:2}"
else
    echo "please enter the parameters in the right form!"
    echo "e.g ./02demo.sh -n 10"
    echo "or ./02demo.sh -a 1 2 3 4"
    exit 1
fi 

echo $arr &>/dev/null

file_path="../../exe/DivideAndConquer/02demo.out"
if [ ! -f $file_path ];then
    g++ ../../src/DivideAndConquer/02demo.cpp -o $file_path
fi 

time $file_path $arr

