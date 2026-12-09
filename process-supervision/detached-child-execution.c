#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
int main()
{
pid_t pid1,pid2;
printf("Supervisor Started\n");
pid1=fork();
if(pid1<0)
{
perror("Fork Failed");
exit(EXIT_FAILURE);
}
if(pid1==0)
{
printf("Job 1 started (sleep20)\n");
char *args1[]={"sleep","20",NULL};
execvp("sleep",args1);

perror("Job 1 Failed");
exit(EXIT_FAILURE);
}
pid2=fork();
if(pid2<0)
{
perror("Fork Failed");
exit(EXIT_FAILURE);
}
if(pid2==0)
{
printf("Job 2 started (ls -l)\n");
char *args2[]={"ls","-l",NULL};
execvp("ls",args2);

perror("Job 2 Failed");
exit(EXIT_FAILURE);
}
printf("Supervisor exiting immediately...\n");
return 0;
}
