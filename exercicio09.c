// Nome: Emanuelly Heerdt
// Turma: 3º Ano A Manhã
// Exercício: 09

#include <stdio.h>

int main() {
float salario;

printf("Digite o salario: ");
scanf("%f", &salario);

if (salario < 2000)
printf("Pode solicitar auxilio");
else
printf("Nao possui direito ao auxilio");

return 0;
}