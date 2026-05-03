#!/bin/bash

echo "1.Date"
echo "2.cal"
echo "3.ls"
echo "4.pwd"
echo "5.exit"

echo "Enter choice"
read C



	
 case $C in 
       1) echo "date : $date"
	       ;;
       2)  echo "cal ; $cal" 
	       ;;
       3) ls   
	       ;;
       4) echo "pwd : $pwd" ;;
        5) ;;
	    
esac

