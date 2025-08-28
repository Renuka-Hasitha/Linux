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
int fd_write = open("fifo1", O_WRONLY);
int fd_read = open("fifo2", O_RDONLY);
while (1)
{
printf(">>\n");
fgets(msg, sizeof(msg), stdin);
write(fd_write, msg, strlen(msg)+1);
read(fd_read, msg, sizeof(msg));
printf("%s\n", msg);
if (strncmp(msg, "q\n", 2) == 0 || strncmp(msg, "Q\n", 2) == 0) 
{
printf("Friend has left the chat.\n");
break;
}
}

close(fd_write);
close(fd_read);
return 0;
}

