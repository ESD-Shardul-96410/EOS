#!/bin/bash

  echo "Enter year"
  read a

  
  if [ $((a%4)) -eq 0 ] -a [  $((a%100)) -ne 0  ] -a [ $((a%400)) -eq 0   ]
     then
	echo "$a is leap year  "

  else 
         echo "$a is not leap"
  fi



