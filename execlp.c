#include <stdio.h>
#include <unistd.h>

int main()
{
    printf("Antes de exec()\n");

    // Reemplaza el proceso actual por el comando ls -l
    execlp("ls", "ls", "-l", NULL);

    // Esta línea no se ejecuta si exec() funciona correctamente
    printf("Después de exec()\n");

    return 0;
}