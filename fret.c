#include <stdio.h>
#include <math.h>

int main()
{

   float valor;
   int regiao;
   float custo;
   int total;

    printf("informe o valor da compra: \n");
    scanf("%f", &valor);
    printf("informe sua região\n");
    printf("1 = Sul\n");
    printf("2 = Sudeste\n");
    printf("3 = Centro-Oeste\n");
    printf("4 = Nordeste\n");
    printf("5 = Norte\n");
    scanf("%d", &regiao);

   if(regiao == 1 && valor < 250){

     custo = 250;
     total = custo + valor;
     printf("%d", total);

   }

   else if(regiao == 2 && valor > 300){

     custo = 300;
     total = custo + valor;
          printf("%d", total);


   }

   else if(regiao == 3 && valor > 350){

     custo = 350;
     total = custo + valor;
          printf("%d", total);


   }

   else if("regiao == 4 && valor > 500"){

     custo = 500;
     total = custo + valor;
          printf("%d", total);



   }

     else if(regiao == 5 && valor > 600){

   custo = 600;
   total = custo + valor;
        printf("%d", total);

     }

     else{

        printf("Frete gratis");

     }

}
