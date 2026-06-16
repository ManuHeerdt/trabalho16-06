// Nome: Emanuelly Heerdt
// Turma: 3º Ano A Manhã
// Exercício: 14

#include <stdio.h>

int main() {
int idade;

printf("Digite a idade: ");
scanf("%d", &idade);

if (idade < 18) {
printf("Menor de idade\n");
printf("Nao pode obter carteira de habilitacao");
} else {
printf("Adulto\n");
printf("Pode obter carteira de habilitacao");
}

return 0;
}