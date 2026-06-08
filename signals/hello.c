/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 08-04-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>
#include <signal.h>
#include <stdlib.h>
#include <unistd.h>
void fun(int sig)
{
	printf("i got the signal\n");
	signal(SIGINT,SIG_DFL);
}


int main()
{
	signal(SIGINT,fun);
	while(1)
	{
		printf("arey nani\n");
		sleep(1);
	}
	return 0;
}

