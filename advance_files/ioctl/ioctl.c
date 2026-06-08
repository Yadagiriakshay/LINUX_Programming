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
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/ioctl.h>
#include <linux/input.h>
#include <linux/fb.h>


int main()
{
#if 0
int fd,ret;
char name[256]="AKSHAY YADAGIRI";
fd  = open("/dev/input/event0",O_RDONLY);
if(fd<0)
{
	perror("open fails");
	return -1;
}
ret = ioctl(fd,EVIOCGNAME(sizeof(name)),name);
if(ret<0)
{
perror("ioctl fails");
return -1;
}
printf("input device name : \"%s\"\n",name);
#endif

struct fb_var_screeninfo screen;

int fd,ret;
fd = open("/dev/fb0",O_RDONLY);
ret = ioctl(fd,FBIOGET_VSCREENINFO,&screen);
printf(" x resolution %d\n y resolution %d",screen.xres_virtual,screen.yres_virtual);




	return 0;
}
