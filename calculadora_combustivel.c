#include <stdio.h>

int main() {
  // variáveis
  float distancia;
  float preco_litros;
  
    // descobrir a distância da viagem
    printf("qual é a distância da viagem em km?\n");
     scanf("%f",&distancia);
  
  // descobrir o valor do combustível
   printf("qual é o preço do litro do combustível?\n");
     scanf("%f",&preco_litros);
     
      float gasto_total = (distancia/10*preco_litros);
 
     // cálculo do valor total
     printf("valor total a ser gasto com combustível na viagem é R$ %.2f", gasto_total);
     

    return 0;
}
