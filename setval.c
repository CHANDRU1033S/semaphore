#include<stdio.h>
#include<stdlib.h>
#include<sys/sem.h>
int main(int argc,char*argv[])
{
	if(argc!=2)
	{
		printf("./a.out usage getval");
		return 0;
	}
	int id=semget(6,3,IPC_CREAT|0664);
	if(id < 0)
	{
		perror("semget");
		return 0;
	}
	printf("segment created \n");
	printf(" segment id=%d \n",id);
	int sem_num=atoi (argv[1]);
	int ret=semctl(id,sem_num,GETVAL);
	printf("ret=%d \n",ret);
}
