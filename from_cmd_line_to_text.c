#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
int main()
{
char buf[500];
ssize_t r,w;
int o;
o=open("arg1.c",O_RDONLY);
r=read(o,buf,sizeof(buf));
printf("%s",buf);
}
