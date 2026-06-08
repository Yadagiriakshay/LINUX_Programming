/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 11-04-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/
#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/ioctl.h>
#include <linux/input.h>
#include <linux/fb.h>

void my_exit();

int main()
{

 my_exit();


	return 0;
}

void my_exit()
{
int fd,ret;
char ch='1';
fd = open("abc.txt",O_WRONLY);

ret = write(fd,&ch,1);
if(fd<0)
{
printf("file error");
}
}

