#include <stdio.h>
#include <stdlib.h>

int main() {
    int *p = (int*) malloc(sizeof(int));

    if (p == NULL) {
        printf("Erro de alocação!\n");
        return 1;
    }

    *p = 42;  
    printf("Valor: %d\n", *p);

    free(p);   // libera a memória
    p = NULL;  

    free(p);   

    return 0;
}
