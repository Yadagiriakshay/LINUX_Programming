/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 02-04-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>
#include <unistd.h>

int main()
{
#if 0

int ret = write(1,"hello world",19);
printf("%d",ret);
printf("\n%d",ret);
printf("\n%d",ret);
//printf("hello world");
#endif
char arr[10];

int ret = read(0,arr,10);
printf("%d",ret);
	return 0;
}

