#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()

{

int escolher;
float a, b, c;       // o C só se usa na equação de 2º grau
float delta;         // delta será utilizádo na equação de 2º grau
float x, x1, x2;
char nome[50];  // Vetor para declarar o nome

// Escolher uma equação para resolver

printf("         MENU PRINCIPAL          \n");
printf(" 1 - Resolver equacao de 1 grau \n\n");
printf(" 2 - Resolver equacao de 2 grau \n\n");
printf(" 3 - Sobre o programa \n\n");
printf(" 4 - Fim dos calculos \n\n");
printf("Escolha uma opcao: ");
scanf("%d", &escolher);



// Caso escolha a equação de 1º grau

if (escolher == 1){

printf("Formula da equacao de 1 grau: ax + b = 0  \n");



printf("\n Escolha o valor de a: ");  // Definir o valor de A
scanf("%f", &a);



printf("\n Escolha o valor de b: ");  // Definir o valor de B
scanf("%f", &b);


// Mostrar passo a passo de como realizar o calculo

printf("\n  PASSO A PASSO DA EQUACAO \n");

printf(" 1 - Equacao formada: %.0fx + (%.0f) = 0 \n", a, b);
printf(" 2 - Isole o valor de x: %.0fx = %.0f \n", a, -b);
printf(" 3 - Dividir ambos por a: x= (%.0f) / (%.0f) \n", -b, a);

x = -b / a;


printf(" 4 - Calculo: x = %.3f \n\n", x);



printf(" Solucao: x = %.5f\n", x);  // Resultado final da equação

}

// caso escolha a equação de 2º grau

else if (escolher == 2)
{
    printf("Formula da equacao de 2 grau: ax^2 + bx + c = 0\n\n");

    printf("Escolha o valor de a: "); // Definir valor de A
    scanf("%f", &a);

    printf("Escolha o valor de b: "); // Definir valor de B
    scanf("%f", &b);

    printf("Escolha o valor de c: "); // Definir valor de C
    scanf("%f", &c);

    // Cálculo de delta

    delta = b*b -4*a*c;

    printf("Equacao formada: %.0fx^2 + %.0fx + %.0f = 0 \n\n", a, b, c);
    printf("Delta calculada: %.0f \n\n", delta);
    printf("Passo a passo: \n\n");

    printf(" 1 - Calcule o discriminante: Delta = b^2 - 4*a*c \n");
    printf(" -b^2 = (%.0f)^2 = %.0f\n", b, b*b);
    printf(" - 4*a*c = 4 * (%.0f)  *  (%.0f)  = %.0f \n", a, c, 4*a*c);
    printf(" => Delta = %.0f - %.0f = %.0f \n ", b*b, 4*a*c, delta);


    // Caso o delta for menor que 0
    if (delta < 0)
    {
        printf(" 2 - Nao existe raizes real, por que delta eh maior que 0 (zero) \n");
    }


    // Caso o delta for igual a 0
    else if ( delta == 0)
    {
        printf(" 2 - Delta = 0, logo existe uma raiz unica. \n");

        x1 = (-b) / (2*a);

        printf(" 3 - Calcule a raiz"); // Calcular a raiz unica de delta
        printf("   x = (-b) / (2a)\n");
        printf("   = (%.0f) / (%.0f)\n", -b, 2*a);
        printf("   = %.2f\n", x1);

        printf("\nSolucao unica: x = %.2f\n", x1);
    }

    // Passo a passo do cálculo da equação

    else
    {
        float raiz_delta = sqrt(delta);

        printf("\n2) Como Delta > 0, existem duas raizes reais.\n");
        printf("   - sqrt(Delta) = sqrt(%.0f) = %.0f\n", delta, raiz_delta);
        printf("   - Denominador 2a = 2 * (%.0f) = %.0f\n", a, 2*a);

        // Resultado do x1


        x1 = (-b + raiz_delta) / (2*a);


        printf("\n3) Calculo de x1:\n");
        printf("   x1 = (-b + sqrt(Delta)) / (2a)\n");
        printf("      = (%.0f + %.0f) / %.0f\n", -b, raiz_delta, 2*a);
        printf("      = %.0f / %.0f\n", -b + raiz_delta, 2*a);
        printf("      = %.0f / %.0f = %.0f\n\n", -b + raiz_delta, 2*a, x1);

        // Resultado do x2


        x2 = (-b - raiz_delta) / (2*a);


        printf("\n4) Calculo de x2:\n");
        printf("   x2 = (-b - sqrt(Delta)) / (2a)\n");
        printf("      = (%.0f - %.0f) / %.0f\n", -b, raiz_delta, 2*a);
        printf("      = %.0f / %.0f\n", -b - raiz_delta, 2*a);
        printf("      = %.0f / %.0f = %.0f\n\n", -b - raiz_delta, 2*a, x2);

        printf("\nSolucoes reais: x1 = %.0f ; x2 = %.0f\n", x1, x2);




}



}

        else if (escolher == 3)
{
    printf("Digite seu nome: ");
    scanf(" %[^\n]", nome);  // lê string com espaços
    printf("\nSistema desenvolvido por: %s\n", nome);

}

}







