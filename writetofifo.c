#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
#include <sys/stat.h>

int main()
{
size_t w,r;
char *str="Hello world";
mkfifo("myfifo",0666);
int fd=open("myfifo",O_WRONLY,0666);
if(fd==-1)
perror("error in fifo creation");
w=write(fd,str,strlen(str));
if(w==-1)
perror("error in write");
close(fd);
}
