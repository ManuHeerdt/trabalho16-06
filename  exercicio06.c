// Nome: Emanuelly Heerdt
// Turma: 3º Ano A Manhã
// Exercício: 06

#include <stdio.h>

int main() {
int numero;

printf("Digite um numero: ");
scanf("%d", &numero);

if (numero % 2 == 0)
printf("Par");
else
printf("Impar");

return 0;
}