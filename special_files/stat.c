/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 03-04-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>
#include <unistd.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <fcntl.h>

int main()
{
struct stat computer;
	int fd = open("practise.txt",O_RDWR);
fstat(fd,&computer);
printf("file size : %ld bytes\n",computer.st_size);
printf("The inode associated with the file: %ld\n",computer.st_ino);
printf("mode  : %d File permissions and file-type information\n",computer.st_mode);
printf("The number of hard links to the file : %ld\n",computer.st_nlink);
printf("The user identity of the file owner %d\n",computer.st_uid);



	return 0;
}

