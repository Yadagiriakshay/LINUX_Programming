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
#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/ioctl.h>
#include <linux/input.h>
#include <linux/fb.h>
#include <linux/rtc.h>


int main()
{
int fd,ret;
struct rtc_time org;
fd = open("/dev/rtc",O_RDONLY);
if(fd<0)
{
perror("open fail");
}
ret = ioctl(fd,RTC_RD_TIME,&org);
if(ret<0)
{
perror("fail");
}
printf("%d:%d:%d",org.tm_sec,org.tm_min,org.tm_hour);


	return 0;
}

