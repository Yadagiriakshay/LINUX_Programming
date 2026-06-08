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
#include <stdlib.h>


void my_wait();

int main()
{
	my_wait();
		
	return 0;
}

void my_wait()
	{
	int fd,ret,r;
	char ch;

		fd = open("abc.txt",O_RDWR);
		while(1)
		{
						//write(1,&ch,1);
			if(ch=='1')
			{
				//write(1,&ch,1);

				exit(0);
			}
			else
			{
			ret = lseek(fd,0,SEEK_SET);
			r =  read(fd,&ch,1);
			write(1,&ch,1);


			}
		}
}



