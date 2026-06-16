// Nome: Emanuelly Heerdt
// Turma: 3º Ano A Manhã
// Exercício: 05

#include <stdio.h>

int main() {
float valor;

printf("Valor da compra: ");
scanf("%f", &valor);

if (valor > 100)
printf("Recebeu desconto");
else
printf("Nao recebeu desconto");

return 0;
}