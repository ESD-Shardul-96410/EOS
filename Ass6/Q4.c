#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>

int main()
{

int ret,s;

printf("Program is started....\n");
ret= fork();
if(ret==0)
{
//child process
execl("/usr/bin/google-chrome","google-chrome","https://open.spotify.com/search/atif%20aslam",NULL);

}
else
{
//parent process

wait(&s);
printf("Exit status of child is %d\n",WEXITSTATUS(s));
}


printf("Program finished....\n");
return 0;
}
