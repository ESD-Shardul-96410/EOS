#!/bin/bash

  echo "Enter no."
  read a

  
  if [ $a -gt 0 ] 
     then
	echo "$a is positive no.  "

  elif [ $a -lt 0 ]
     then
         echo "$a is negative no."
		 else 
		 echo "0"
  fi



