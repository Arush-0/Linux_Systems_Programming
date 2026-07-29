#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
int main()
{
pid_t pid1,pid2;
printf("Supervisor Started\n");
pid1=fork();
if(pid1==0)
{
printf("Job 1 Started(sleep 20)\n");
char *args1[]={"sleep","20",NULL};
execvp("sleep",args1);
perror("Job 1 Failed");
exit(1);
}
pid2=fork();
if(pid2==0)
{
printf("Job2 Started(ls -l)\n");
char *args2[]={"ls","-l",NULL};
execvp("ls",args2);
perror("Job 2 Failed");
exit(1);
}
printf("Supervisor is alive but NOT waiting for children...\n");
sleep(30);
printf("Supervisor exiting.\n");
return 0;
}
