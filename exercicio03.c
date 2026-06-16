// Nome: Emanuelly Heerdt
// Turma: 3º Ano A Manhã
// Exercício: 01

#include <stdio.h>

int main() {
float nota;

printf("Digite a nota: ");
scanf("%f", &nota);

if (nota >= 6)
printf("Aprovado");
else
printf("Reprovado");

return 0;
}