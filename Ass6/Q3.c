#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>

int main()
{
printf("Program Started.....\n");

int ret,s,cnt=1;

for(int i=0 ; i<5 ;i++)
{
ret = fork();
printf("child process %d\n",i);
printf("pid:%d ppid:%d\n",getpid(),getppid());
printf("count =%d\n",cnt);
cnt++;
sleep(5);
}

wait(&s);

printf("Exit status of child =%d\n",WEXITSTATUS(s));



printf("Program Finished...\n");


return 0;
}
