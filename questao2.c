#include <stdio.h>
void swap(int *a, int *b) {
 int c = *a;
 *a = *b;
 *b = c;
}
int main() {
 int valor1 = 15, valor2 = 30;

 printf("Antes da troca: valor1 = %d, valor2 = %d\n", valor1, valor2);
 swap(&valor1, &valor2);
 printf("Depois da troca: valor1 = %d, valor2 = %d\n", valor1, valor2);

 return 0;
}