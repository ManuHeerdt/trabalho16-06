// Nome: Emanuelly Heerdt
// Turma: 3º Ano A Manhã
// Exercício: 08


#include <stdio.h>

int main() {
float temperatura;

printf("Digite a temperatura: ");
scanf("%f", &temperatura);

if (temperatura > 30)
printf("Dia quente");
else
printf("Dia agradavel");

return 0;
}