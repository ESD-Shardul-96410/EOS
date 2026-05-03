#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>
#include<sys/wait.h>

int main()
{
    printf("main program is strated\n");

    int pid = fork();
    if(pid==-1)
    {
        printf("Child process not genrated\n");
        _exit(pid);
    }

    else if(pid==0)
    {
        //child process
        //execl("/usr/bin/google-chrome","google-chrome","https://open.spotify.com/track/0dLbrlAVPPjpPqnYfmJsWk?si=721bbfa4acbd4f8e",NULL);
        execlp("google-chrome","google-chrome","https://open.spotify.com/track/0Xsokp10GYOJrrf0Uviv2w?si=0a501c407ab74827",NULL);

        //char *argv[]={"google-chrome","https://open.spotify.com/track/5pebgx4IJ5YvZH2sYOHDRf?si=00fbe195c2534c61",NULL};
        //execv("/usr/bin/google-chrome",argv);

        // char *argv[]={"google-chrome","https://open.spotify.com/track/0KSOLEBixnBYIKNHF1VbzF?si=2eb1cfd696f24943",NULL};

        // execvp(argv[0],argv);
        _exit(0);
    }
    else
    {
        //parent process
        int s;
        waitpid(pid,&s,0);
    }






    printf("main program is finished\n");
    return 0;
}