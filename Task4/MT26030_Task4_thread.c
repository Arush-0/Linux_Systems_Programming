#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <time.h>
#define SIZE 8000
int A[SIZE][SIZE];
int B[SIZE][SIZE];
int C[SIZE][SIZE];
int num_threads;
typedef struct{
int start;
int end;
} ThreadData;
void *multiply(void *arg)
{
ThreadData *data =(ThreadData *)arg;
for(int i= data->start; i < data->end; i++)
{
for(int j=0; j<SIZE; j++)
{
C[i][j]=0;
for(int k= 0; k< SIZE; k++)
{
C[i][j] += A[i][k] * B[k][j];
}
}
}
pthread_exit(NULL);
}
int main(int argc, char *argv[])
{
if(argc !=2)
{
printf("Usage: %s <thread>\n",argv[0]);
return 1;
}

num_threads=atoi(argv[1]);
srand(time(NULL));
for(int i =0;i < SIZE;i++)
{
for(int j=0;j <SIZE;j++)
{
A[i][j]=rand()%10;
B[i][j]=rand()%10;
}
}
pthread_t threads[num_threads];
ThreadData data[num_threads];
int rows=SIZE/num_threads;
for(int i=0;i<num_threads;i++)
{
data[i].start=i*rows;
if(i==num_threads -1)
data[i].end=SIZE;
else
data[i].end=(i+1)*rows;
pthread_create(&threads[i],NULL,multiply,&data[i]);
}
for(int i=0;i< num_threads;i++)
{
pthread_join(threads[i],NULL);
}
printf("Matrix multiplication completed using %d threads.\n",num_threads);
return 0;
}

