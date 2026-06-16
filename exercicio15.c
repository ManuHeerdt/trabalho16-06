// Nome: Emanuelly Heerdt
// Turma: 3º Ano A Manhã
// Exercício: 15

#include <stdio.h>

int main() {
int n1, n2, maior, menor;

printf("Digite dois numeros: ");
scanf("%d %d", &n1, &n2);

if (n1 > n2) {
maior = n1;
menor = n2;
} else {
maior = n2;
menor = n1;
}

printf("Maior numero: %d\n", maior);
printf("Menor numero: %d\n", menor);

if (maior % 2 == 0)
printf("%d e par\n", maior);
else
printf("%d e impar\n", maior);

if (menor % 2 == 0)
printf("%d e par\n", menor);
else
printf("%d e impar\n", menor);

return 0;
}