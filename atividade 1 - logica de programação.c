#include <stdio.h>
#include <locale.h>
#include <stdlib.h>


int main(){
setlocale(LC_ALL, "Portuguese");

int departamento;
int salTotal = 0;

printf("\n Sua empresa possui quantos departamenos? ");
scanf("%d", &departamento);


system("cls");


for(int i = 0; i < departamento; i++){

int salDep = 0;
int salMaior = 0;
int salMenor = 0;
int colaborador = 0;

    system("cls");

    printf("\n-----/ Quantos colaboradores tem no departamento %d? /-----\n", i+1);
    printf("\n Colaboradores: ");
    scanf("%d", &colaborador);


    for (int j = 0; j < colaborador; j++){

        int salario = 0;

        printf("\n Salário do colaborador %d? ", j+1);
        scanf("%d", &salario);


        salDep = salDep + salario;
        salTotal = salTotal + salario;

        if (salMaior < salario){
            salMaior = salario;
        }
        if (j == 0 || salario < salMenor) {
                salMenor = salario;
            }

    }

    printf("\n -----/ O total de salário do departamento é R$: %d reais /----- \n",salDep);
    printf("\n -----/ O Maior salário do departamento é R$: %d reais /----- \n",salMaior);
    printf("\n -----/ O Menor salário do departamento é R$: %d reais /----- \n",salMenor);
    printf("\n -----/ A Soma dos salários de cada departamento é R$: %d reais /----- \n",salTotal);


    getchar();
    getchar();
}

printf("\n Fim do Programa \n");

return 0;
}
