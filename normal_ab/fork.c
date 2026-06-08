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
#include<unistd.h>
#include<stdlib.h>
int main()
{
int a;
a=fork();
if(a==0)
{
printf("child\n");
printf("cpid=%d\ncppid=%d\n",getpid(),getppid());
//while(1);
}
else if(a>0)
{
printf("parent\n");
printf("p-pid=%d\np-ppid=%d\n",getpid(),getppid());
while(1);
}
else
printf("fork failed\n");


	return 0;
}

