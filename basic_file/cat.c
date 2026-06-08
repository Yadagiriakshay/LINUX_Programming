/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 04-04-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>
#include <unistd.h>
#include <sys/stat.h>
#include <fcntl.h>



int main()
{
int fd,nread;
char buff[100];
fd = open("practise.txt",O_RDONLY);
if(fd<0)
{
	printf("file error");
}
while(nread = read(fd,buff,10))
{
	write(1,buff,10);
}


	return 0;
}

