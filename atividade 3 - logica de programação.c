#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>



int main()
{
    int sexoF = 0,sexoM = 0;
    int idade45 = 0, idade35 = 0;
    int somaIdade = 0, menorIdade = 0,homensExp = 0;

    double porcentagem = 0, mediaIdade = 0;
    int f = 0;

    // entrada de dados

    printf("qual o numero de colaboradores novos: ");
    scanf("%d", &f);

    for(int i = 0; i < f; i++)
    {

        int idade;
        char sexo;
        char exp;

        printf("\n colaborador: %d\n", i+1);

        printf("\n Sexo F/M: ");
        scanf(" %c", &sexo);
        sexo = toupper(sexo);

        while (sexo != 'F' && sexo != 'M')
        {
            printf("\n Digite apenas F ou M: ");
            scanf(" %c", &sexo);
            sexo = toupper(sexo);
        }

        printf("\n Idade: ");
        scanf("%d", &idade);

        printf("\n Exeperiencia na area? S/N ");
        scanf(" %c", &exp);
        exp = toupper(exp);

        while (exp != 'S' && exp != 'N')
        {
            printf("\n Digite apenas S ou N: ");
            scanf(" %c", &exp);
            exp = toupper(exp);
        }

        system("cls");

        // Regras

        if(sexo == 'F')
        {
            sexoF++;
            if(idade < 35 && exp == 'S')
            {
                idade35++;
            }
            if(exp == 'S')
            {
                if(menorIdade == 0 || menorIdade > idade)
                {
                    menorIdade = idade;
                }
            }
        }

        if (sexo == 'M')
        {
            sexoM += 1;
            if(idade >= 45)
            {
                idade45++;
            }
        }
        if(sexo == 'M' && exp == 'S')
        {
            somaIdade += idade;
            homensExp++;
        }

    }

    if (sexoM > 0)
    {
        porcentagem = (double)idade45/sexoM * 100;
    }


    if (homensExp > 0)
    {
        mediaIdade = (double)somaIdade / homensExp;
    }
    else
    {
        mediaIdade = 0;
    }

    // Saida

    printf("\n Numero de candidatos feminino %d", sexoF);
    printf("\n Numero de candidatos masculino %d", sexoM);
    printf("\n A idade media dos homens que possuem experiencia no servico: %.2lf", mediaIdade);
    printf("\n A porcentagem dos homens com mais de 45 anos entre todos os homens e: %.2lf", porcentagem);
    printf("\n Numero de mulheres com idade inferior a 35 anos e com experiencia no servico: %d", idade35);
    printf("\n A menor idade entre as mulheres que ja possui experiencia no servico: %d\n", menorIdade);

    return 0;
}
