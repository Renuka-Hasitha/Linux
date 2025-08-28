#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
#include<stdlib.h>
int main()
{
pid_t pid;
size_t r,w;
char buf[100];
int fd[2];
pipe(fd);
char *str="Hello world!";
pid=fork();
if(pid==-1)
 printf("Error in file creation");
else if(pid>0)
w=write(fd[1],str,strlen(str));
else {
r=read(fd[0],buf,sizeof(buf) - 1);
printf("%s ",buf);
}

if(w==-1)
printf("error in creating read and write files");
if(r==-1)
printf("error in creating read and write files");
 
}
