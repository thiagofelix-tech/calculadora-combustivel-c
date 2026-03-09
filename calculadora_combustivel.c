#include <stdio.h>

int main() {

    // variáveis
    float distancia;
    float preco_litro;
    float consumo = 10.0; // km por litro
    float gasto_total;

    // distância da viagem
    printf("Qual é a distância da viagem em km?\n");
    scanf("%f", &distancia);

    // preço do combustível
    printf("Qual é o preço do litro do combustível?\n");
    scanf("%f", &preco_litro);

    // cálculo
    gasto_total = (distancia / consumo) * preco_litro;

    // resultado
    printf("Valor total gasto com combustível na viagem: R$ %.2f\n", gasto_total);

    return 0;
}
