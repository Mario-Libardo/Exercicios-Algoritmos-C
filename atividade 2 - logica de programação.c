#include <stdio.h>
#include <stdlib.h>

int main(){
int time = 2;
int jogadores = 2;

for (int i = 0; i < time; i++){

    int idade = 0;
    int menorIdade = 0;
    int somaIdade = 0;

    float mediaIdade = 0;
    float somaPeso = 0.0;
    float somaAltura = 0.0;
    float mediaPeso = 0.0;
    float mediaAltura = 0.0;
    float peso = 0;
    float altura = 0;


    printf(" time: %d\n", i+1);

    for(int j = 0; j < jogadores; j++){

        printf(" digite a idade do jogador: %d\n", j+1);
        scanf("%d", &idade);

        printf(" digite o peso do jogador: %d\n", j+1);
        scanf("%f", &peso);

        printf(" digite a altura do jogador: %d\n", j+1);
        scanf("%f", &altura);

        system("cls");

        if(idade < 18){
            menorIdade++;
        }

        somaIdade += idade;
        somaPeso += peso;
        somaAltura += altura;

        }

        mediaIdade = (float)somaIdade / jogadores;
        mediaPeso = somaPeso / jogadores;
        mediaAltura = somaAltura / jogadores;

        printf(" time: %d\n", i+1);
        printf(" menores de idade: %d\n", menorIdade);
        printf(" media da idade: %.2f\n", mediaIdade);
        printf(" media do peso: %.2f\n", mediaPeso);
        printf(" media da altura: %.2f\n\n", mediaAltura);
        system("pause");
        system("cls");
    }

return 0;
}
