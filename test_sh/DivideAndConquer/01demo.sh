#!/usr/bin/bash

# 给了用户两种输入方式
arr=""
if [ $# -eq 0 ];then
  echo "please enter your parameters!"
  echo "e.g ./02demo.sh -n 10"
  echo "or ./02demo.sh -a 1 2 3 4"
  exit 1
else 
    # -n 然后后面输入数组有多长 例如： -n 5
  if [ "$1" == "-n" -a ! -z "$2" ];then
      arr=$(shuf -i 0-20000 -n "$2" | awk '{print $1 - 10000}' | tr '\n' ' ')
    # -a 然后一个一个输入数组元素，用空格隔开 例如： -a 1 2 3 4
  elif [ "$1" == "-a" -a ! -z "$2" ];then
      arr="${@:2}"
  else
      echo "please enter the parameters in the right form!"
      echo "e.g ./02demo.sh -n 10"
      echo "or ./02demo.sh -a 1 2 3 4"
      exit 1
  fi 
fi 

echo $arr &>/dev/null

file_path="../../exe/DivideAndConquer/01demo.out"
if [ ! -f $file_path ];then
    g++ ../../src/DivideAndConquer/01demo.cpp -o $file_path
fi 

time $file_path $arr