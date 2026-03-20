#include<stdio.h>
#include<stdlib.h>
#include<sys/sem.h>
int main()
{
    /*	if(argc!=2)
	{
		printf("./a.out:usage semop \n");
		return 0;
	}*/
	int id = semget(5,3,IPC_CREAT|0664);
	if(id < 0)
	{
		perror("semget");
		return 0;
	}
	struct sembuf v;
	v.sem_num=0;
	v.sem_op=0;
	v.sem_flg=0;
	printf("before sem op\n");
	semop(id,&v,1);
	printf("after sem op\n");
}
