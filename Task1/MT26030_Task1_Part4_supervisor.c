#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<signal.h>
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
printf("\nBoth jobs are running. \n");
sleep(10);
printf("\nSending SIGTERM to Job1\n");
kill(pid1,SIGTERM);
sleep(5);
printf("\nSending SIGKILL to Job2\n");
kill(pid2,SIGKILL);
sleep(5);
printf("\nSupervisor Finished");
return 0;
}
