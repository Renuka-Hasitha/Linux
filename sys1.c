#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
int main()
{
char *ptr="That's totally fine for a plain file";
char buf[100];
int fd=open("prac1.txt",O_CREAT | O_RDWR,0666);
if(fd==-1)
{
 perror("Error in file creation");
 return 1;
}
printf("file descriptor is %d \n",fd);
ssize_t w=write(fd,ptr,strlen(ptr));
if(w==-1)
{
 perror("Error in write file creation");
}
lseek(fd,0,SEEK_SET);
ssize_t r=read(fd,buf,sizeof(buf)-1);
if(r==-1)
{
perror("Error in read file creation");
return 1;
}
printf("%s\n",buf);

}
