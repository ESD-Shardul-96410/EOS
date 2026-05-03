#!/bin/bash

echo "Enter name"
read C

  if [ -f $C ]
  then
	  echo "it is file"
	  ls -l $C | awk 'P{printy $5}'

   elif [ -d $C ]
    then
       echo "it is directory"
	ls -l $C 
  else
    echo "Not found"

  fi    

