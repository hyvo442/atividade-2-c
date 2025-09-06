#include <stdio.h>
int main() {
 int numero = 42;
 int *ponteiro = &numero;

 printf("Valor da variável: %d\n", *ponteiro);
 printf("Endereço da variável: %p\n", ponteiro);

 return 0;
}