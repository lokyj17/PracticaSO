#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int main()
{
    pid_t p;

    p = fork(); // Crear proceso hijo

    if(p < 0)
    {
        perror("Error en fork");
        exit(1);
    }
    else if(p == 0)
    {
        // Código del hijo
        printf("Proceso hijo ejecutándose\n");
        sleep(2);
        printf("Proceso hijo finalizado\n");
    }
    else
    {
        // El padre espera al hijo
        wait(NULL);

        printf("Proceso padre ejecutándose después del hijo\n");
    }

    return 0;
}