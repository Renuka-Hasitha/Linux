#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

int main() {
    int fd = open("table.txt", O_RDONLY);
    if (fd == -1) {
        perror("Error in creation of file");
        return 1;
    }

    char buf[100];
    ssize_t res = read(fd, buf, sizeof(buf) - 1);
    if (res == -1) {
        perror("Error in reading the file");
        return 1;
    }

    buf[res] = '\0';  // ensure it's null-terminated
    printf("%s", buf);

    close(fd);
    return 0;
}

