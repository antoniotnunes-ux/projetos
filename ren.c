#include <stdio.h>

int main(){

    int salario;
    float imposto;

    printf("Informe seu salario bruto: ");
    scanf("%d", &salario);



    if(salario <= 1903.98){

        printf("Isento, seu salario é: %d\n ", salario);

            }

        else if(salario >= 1903.99 && salario <= 2826.65){

           imposto = salario * 0.075;
           printf("%d\n", salario);

                }

        else if(salario >= 2826.66 && salario <= 3751.05){

           imposto = salario * 0.015;
           printf("%d\n", salario);

     }else if(salario >= 3751.06 && salario <= 4664.68){

           imposto = salario * 0.0225;
           printf("%d\n", salario);

     }else if(salario > 4664.68){

           imposto = salario * 0.0275;
           printf("%d\n", salario);
     }

    }


