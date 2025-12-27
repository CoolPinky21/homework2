#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <errno.h>
#include <unistd.h>

void main ()
{
    int fd;
    //fd = open("startup", O_RDONLY); //write only mode
    //fd = open("newFile.log", O_RDWR | O_CREAT, 0774);

    fd = open("newInventory2.dat", O_RDWR | O_CREAT | O_EXCL, S_IRWXU|S_IRWXG|S_IROTH);

    if ( fd == -1 )
    {
        printf("\n open() has failed - errno = (%d)\n", errno);
        perror("ERROR:");
    }
    else {
        printf("\n open() system call was executed successfully\n");
        close(fd);
    }

}
