#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
int main(int argc,char *argv[])
{
printf("No of arguments %d",argc);
int i;
for(i=0;i<argc;i++)
{
printf("%s",argv[i]);
}
}
