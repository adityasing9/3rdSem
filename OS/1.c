#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
    int fd;
    char buffer[80];
    static char message[] = "welcome to unix system calls\n";

    fd = open("Myfile.txt", O_RDWR | O_CREAT, 0644);

    if (fd == -1)
    {
        perror("open failed");
        return 1;
    }

    printf("Myfile.txt has been opened successfully for reading and writing\n");

    write(fd, message, sizeof(message));

    lseek(fd, 0, SEEK_SET);

    read(fd, buffer, sizeof(message));

    printf("%s has been written to Myfile.txt", buffer);

    close(fd);
    return 0;
}
