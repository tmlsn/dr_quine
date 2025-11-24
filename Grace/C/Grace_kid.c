#include <stdio.h>
#include <fcntl.h>

#define GRACE "#include <stdio.h>%1$c#include <fcntl.h>%1$c%1$c#define GRACE %2$c%3$s%2$c%1$c#define START main%1$c#define AUTOREPLIC()int START(){int fd = open(%2$c./Grace_kid.c%2$c, O_CREAT | O_RDWR, 0777);if (fd < 0)return (-1);dprintf(fd, GRACE, 10, 34, GRACE);return(0);}%1$c%1$c// comment 0%1$c%1$cAUTOREPLIC()"
#define START main
#define AUTOREPLIC()int START(){int fd = open("./Grace_kid.c", O_CREAT | O_RDWR, 0777);if (fd < 0)return (-1);dprintf(fd, GRACE, 10, 34, GRACE);return(0);}

// comment 0

AUTOREPLIC()