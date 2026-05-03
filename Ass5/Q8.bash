#!/bin/bash

  echo "Enter year"
  read a
  i=0
  while [ $i -ne 10 ]
  do
        res = `expr $a \* i`
		i = `expr &i + 1`
	done

 echo "res : $res"	



