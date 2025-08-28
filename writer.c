#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
int main()
{
int fd;
fd=open("table.txt",O_CREAT | O_RDWR,0666);
if(fd==-1)
{
 perror("Error in file creation");
 return 1;
}

int number=5,i;
char buf[50];
for(i=1;i<=10;i++)
{
  snprintf(buf,sizeof(buf),"%d x %d = %d\n",number,i,number*i);
  write(fd,buf,strlen(buf));
}
close(fd);
return 0;

}
