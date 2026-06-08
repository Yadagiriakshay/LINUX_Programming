/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 06-04-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <sys/types.h>



int main()
{
#if 0
int fd;
char *memmap;
//char buff[100];
int ret;
fd = open("/home/km/linux_programming/practise.txt",O_RDONLY);
struct stat computer;
fstat(fd,&computer);
ret = computer.st_size;
printf(" file size = %d\n",ret);

if (fd<0)
{
	printf("memory is not available");
}


memmap = (char*) mmap(NULL,ret,PROT_READ,MAP_PRIVATE,fd,0);
for(int i=0;i<ret;i++)
	{
	write(1,(memmap+i),1);
	}
munmap(memmap,ret);i
#endif

int fd1,fd2;
char *ptr1,*ptr2;
int ret1,ret2;
fd1 = open("practise.txt",O_RDONLY);
fd2 = open("mmapcopy.txt",O_RDWR);
if ((fd1<0) && (fd2<0))
{
	printf("memory is not available");
	exit(0);
}

struct stat c1;
fstat(fd1,&c1);
ret1 = c1.st_size;
printf("%d",ret1);

if(ret1<0)
{
	perror("stat failed");
}
else{
	perror("stat sucess"); 
}

ptr1 = (char*) mmap(NULL,ret1,PROT_READ,MAP_SHARED,fd1,0);
ftruncate(fd2,ret1);
ptr2 = (char*) mmap(NULL,ret1,PROT_WRITE,MAP_SHARED,fd2,0);
for(int i=0;i<ret1;i++)
{
*(ptr2+i) = *(ptr1+i);
}

	return 0;
}



