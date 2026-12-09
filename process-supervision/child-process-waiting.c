#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/wait.h>
int main()
{
pid_t pid1,pid2;
int status1, status2;

printf("Supervisor Started\n");
pid1=fork();
if(pid1==0)
{
printf("Job 1 Started(sleep 20)\n");
char *args1[]={"sleep","20",NULL};
execvp("sleep",args1);
perror("Job 1 Failed");
exit(EXIT_FAILURE);
}
pid2=fork();
if(pid2==0)
{
printf("Job2 Started(ls -l)\n");
char *args2[]={"ls","-l",NULL};
execvp("ls",args2);
perror("Job 2 Failed");
exit(EXIT_FAILURE);
}
waitpid(pid1,&status1,0);
printf("Job 1 Finished\n");
waitpid(pid2,&status2,0);
printf("Job 2 Finished\n");
if(WIFEXITED(status1))
{
printf("Job 1 Exit Status: %d\n",WEXITSTATUS(status1));
}
if(WIFEXITED(status2))
{
printf("Job 2 Exit Status : %d\n",WEXITSTATUS(status2));
}
printf("All Jobs Completed Successfully\n");
return 0;
}
