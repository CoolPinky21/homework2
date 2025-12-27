#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <errno.h>
#include <stdlib.h>
#include <unistd.h>

void main ()
{
    int fd;
    int sz;
    char buf[100];

    fd = open("news.txt", O_RDONLY);
    if ( fd < 0 )
    {
        perror("Error:");
        exit(1);
    }
    sz = read(fd, buf, 14);
    buf[sz] = '\0';
    printf("Successfully read bytes are as follows: \n<%s>\n", buf);
    close(fd);

}


