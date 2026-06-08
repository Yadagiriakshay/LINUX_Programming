/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 07-04-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>

int main()
{
	pid_t pid;
	printf("%ld\n",sizeof(pid));
	getchar();
	pid = fork();
	printf("%d",pid);
	if(pid == -1)
	perror("fork fails");
	else if(pid == 0)
	{
		sleep(1);
		printf("children process pid:%d\n",getpid());
		printf("children process parent pid:%d\n",getppid());
	while(1);
		exit(0);
	}
	else
	{
		sleep(2);
		printf("parent process pid:%d\n",getpid());
		printf("parent process parent pid:%d\n",getppid());
		exit(0);
	}
	return 0;
}



