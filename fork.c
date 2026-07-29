#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>

// Función que crea un nuevo proceso
void ejemplo_fork()
{
    pid_t p;

    p = fork(); // Crea un proceso hijo

    // Verifica si ocurrió un error
    if(p < 0)
    {
        perror("ERRO fork ");
        exit(1);
    }
    // Código ejecutado por el hijo
    else if(p == 0)
        printf("Hola soy el hijo P1!\n");

    // Código ejecutado por el padre
    else
        printf("Hola soy el padre P0!\n");
}

int main()
{
    ejemplo_fork(); // Llamada a la función
    return 0;
}