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
#include <fcntl.h>

int main()
{
#if 0 // overwrite 
char ch[5];
int num,ret=0;
num = open("/home/km/linux_programming/practise.txt",O_RDWR);
lseek(num,5,SEEK_SET);
read(0,ch,5);

write(num,ch,5);
lseek(num,0,SEEK_SET);
printf("90\n");
while((ret=read(num,ch,5))!=0)
{
printf("-------");
write(1,ch,ret);
printf("%d**********\n",ret);
}
#endif

#if 1
char ch[100];
int fd;
fd = open("/home/km/linux_programming/practise.txt",O_RDONLY);
lseek(fd,10,SEEK_CUR);
int ret = read(fd,ch,100);
printf("%d",ret);
write(1,ch,ret);
close(fd);
#endif

#if 0

char ch[100];
int fd,ret;
fd = open("/home/km/linux_programming/practise.txt",O_RDWR);

lseek(fd,0,SEEK_END);
read(0,ch,5);
write(fd,ch,5);
lseek(fd,0,SEEK_SET);

while(ret = read(fd,ch,5))
{
//printf("-------\n");
write(1,ch,ret);
//printf("%d**********\n",ret);
}

close(fd);

#endif

	return 0;
}


