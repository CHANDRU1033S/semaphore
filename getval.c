#include<stdio.h>
#include<stdlib.h>
#include<sys/sem.h>
int main(int argc,char*argv[])
{
	if(argc!=3)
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
	int sem_num=atoi (argv[1]);
	int sem_val=atoi(argv[2]);
	int ret=semctl(id,sem_num,SETVAL,sem_val);
}
