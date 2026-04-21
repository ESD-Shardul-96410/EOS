#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/wait.h>

int main()
{
	printf("Program started...!!!\n");
	int ret=fork();
	if(ret==0)
	{
		printf("Childe process 1\n");
		printf("child 1: pid=%d  ppid=%d\n",getpid(),getppid());
		sleep(5);

		int ret2 = fork();
		if(ret2==0)
		{
			printf("Child Process 2\n");
			printf("child 2: pid=%d  ppid=%d\n",getpid(),getppid());
			sleep(5);

			int ret3 = fork();
			if(ret3==0)
			{
				printf("Child Process 3\n");
				printf("child 3: pid=%d  ppid=%d\n",getpid(),getppid());
				sleep(5);

				int ret4 = fork();
				if(ret4==0)
				{
					printf("Child Process 4\n");
					printf("child 4: pid=%d  ppid=%d\n",getpid(),getppid());
					sleep(5);
				}
			}
		}

	}
	printf("Program finished.....\n");

	return 0;
}
