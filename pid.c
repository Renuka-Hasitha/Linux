#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
int main()
{
int i;
 for(i=1;i<=5;i++)
 {
 printf("Running this process with %d PID and with PPID of %d\n",getpid(),getppid());
 sleep(1);
 }
 return 0;
}
