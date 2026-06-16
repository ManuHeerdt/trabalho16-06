// Nome: Emanuelly Heerdt
// Turma: 3º Ano A Manhã
// Exercício: 13

#include <stdio.h>

int main() {
float valor;

printf("Digite o valor do produto: ");
scanf("%f", &valor);

if (valor > 500)
printf("Exige autorizacao da gerencia");
else
printf("Venda permitida");

return 0;
}