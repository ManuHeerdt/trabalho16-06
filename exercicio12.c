// Nome: Emanuelly Heerdt
// Turma: 3º Ano A Manhã
// Exercício: 12

#include <stdio.h>

int main() {
int n1, n2;

printf("Digite dois numeros: ");
scanf("%d %d", &n1, &n2);

if (n1 > n2)
printf("Maior: %d", n1);
else if (n2 > n1)
printf("Maior: %d", n2);
else
printf("Os numeros sao iguais");

return 0;
}