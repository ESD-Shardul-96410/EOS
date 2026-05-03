#!/bin/bash



 echo "Enter numer:"
read n

i=2
flag=0

while [ $i -lt $n ]
do
    if [ $((n%i)) -eq 0 ]
    then
        flag=1
        break
    fi
    i=$((i+1))
done

if [ $flag -eq 0 ]
then
    echo "Prime"
else
    echo "Not Prime"
fi
