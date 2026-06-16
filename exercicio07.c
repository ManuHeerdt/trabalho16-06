// Nome: Emanuelly Heerdt
// Turma: 3º Ano A Manhã
// Exercício: 07

#include <stdio.h>

int main() {
int senha;

printf("Digite a senha: ");
scanf("%d", &senha);

if (senha == 2025)
printf("Acesso liberado");
else
printf("Acesso negado");

return 0;
}