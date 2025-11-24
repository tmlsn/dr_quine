#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>

#define SULLY "#include <stdio.h>%1$c#include <stdlib.h>%1$c#include <fcntl.h>%1$c#define SULLY %2$c%3$s%2$c%1$cint main()%1$c{%1$c int i = %4$d;%1$cif (i < 0)%1$creturn (0);%1$cchar toCreate[10] = {0};%1$csprintf(toCreate, %2$cSully_%5$cd.c%2$c, i - 1);%1$cchar executable[10] = {0};%1$csprintf(executable, %2$c./Sully_%5$cd%2$c, i - 1);%1$cchar cmd[512] = {0};%1$cint fd = open(toCreate, O_CREAT | O_RDWR, 0777);%1$cif (fd < 0)%1$creturn (1);%1$cdprintf(fd, SULLY, 10, 34, SULLY, i - 1, 37);%1$csprintf(cmd, %2$cgcc -Wall -Wextra -Werror -o %5$cs %5$cs%2$c, executable, toCreate);%1$cint ret = system(cmd);%1$cif (ret == -1)%1$cprintf(%2$csmtg went wrong 1 : %5$cs %2$c, __FILE__ );%1$cret = system(executable);%1$cif (ret == -1)%1$cprintf(%2$csmtg went wrong 2 : %5$cs %2$c, __FILE__ );%1$creturn (0);}"

int main()
{
    int i = 5;
    if (i < 0)
        return (0);
    if (!__FILE__[8])
        i++;
    char toCreate[10] = {0};
    sprintf(toCreate, "Sully_%d.c", i - 1);
    char executable[10] = {0};
    sprintf(executable, "./Sully_%d", i - 1);
    char cmd[512] = {0};
    int fd = open(toCreate, O_CREAT | O_RDWR, 0777);
    if (fd < 0)
        return (1);
    dprintf(fd, SULLY, 10, 34, SULLY, --i, 37);
    //printf("iiiiiiiiiiiiiiiiiiiiiiiiiiiiiiiiiiiiiiiiiii %d\n", i);
    sprintf(cmd, "gcc -Wall -Wextra -Werror -o %s %s", executable, toCreate);
    int ret = system(cmd);
    if (ret == -1)
        printf("smtg went wrong\n");
    ret = system(executable);
    if (ret == -1)
        printf("smtg went wrong\n");
    return (0);
}
