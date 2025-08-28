#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
#include <sys/wait.h>
int main()
{
pid_t pid;
int i,status;
pid=fork();
if(pid<0)
{
perror("Error in fork creation");
return 1;
}
else if(pid==0)
{
for(i=1;i<=30;i++)
{
printf("Child process with %d PID and %d PPID\n",getpid(),getppid());
sleep(1);
}
//exit(63);
//kill(getpid(),SIGKILL);
kill(getpid(),SIGTERM);
}
else 
{
for(i=1;i<=10;i++)
{
printf("Parent process with %d PID and %d PPID\n",getpid(),getppid());
sleep(1);
}
wait(&status);
if (WIFSIGNALED(status)) 
{
int sig = WTERMSIG(status);
printf("Parent: Child was terminated by signal %d (%s)\n", sig, strsignal(sig));
} 
else if (WIFEXITED(status)) 
{
int code = WEXITSTATUS(status);
printf("Parent: Child exited normally with status %d\n", code);
} 
else 
{
printf("Parent: Child exited in an unexpected way.\n");
}
}
}
