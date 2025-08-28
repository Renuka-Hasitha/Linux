#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>
#include <sys/stat.h>

int main() 
{
char msg[100];
mkfifo("fifo1", 0666);
mkfifo("fifo2", 0666);
int fd_read = open("fifo1", O_RDONLY);
int fd_write = open("fifo2", O_WRONLY);
while (1) 
{
read(fd_read, msg, sizeof(msg));
printf("%s\n", msg);
printf(">>\n");
fgets(msg, sizeof(msg), stdin);
write(fd_write, msg, strlen(msg)+1);
if (strncmp(msg, "q\n", 2) == 0 || strncmp(msg, "Q\n", 2) == 0) 
{
 printf("Friend has left the chat.\n");
 break;
}
}

close(fd_read);
close(fd_write);
return 0;
}

