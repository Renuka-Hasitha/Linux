#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
#include <sys/stat.h>

int main()
{
size_t w,r1;
char buf[100];
mkfifo("myfifo",0666);
int fd1=open("myfifo",O_RDONLY,0666);
if(fd1==-1)
perror("error in fifo creation");
r1=read(fd1,buf,sizeof(buf) - 1);
if(r1==-1)
perror("error in write");
printf("%s ",buf);
close(fd1);
}
