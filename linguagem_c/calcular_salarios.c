#include <stdio.h> // Biblioteca padrão de entrada e saída
// Função para calcular o salário bruto(fora do main)
float calcular_salario_bruto(float horas_trabalhadas, float valor_hora) {
    return horas_trabalhadas * valor_hora;
}
// Função para calcular o desconto (fora do main)
float calcular_desconto(float salario_bruto, float percentual_desconto) {
    percentual_desconto = 9.0; // Definindo o percentual de desconto como 9%
    return salario_bruto * (percentual_desconto / 100.0);
}
// Função para calcular o salário líquido (fora do main)
float calcular_salario_liquido(float salario_bruto, float desconto) {
    return salario_bruto - desconto;
}

int main() {
    // Variáveis para armazenar os valores de entrada e saída
    float horas_trabalhadas, valor_hora, salario_bruto, desconto, salario_liquido;
    printf("\n===sistema de calcular salarios===\n");
    printf("\nDigite o numero de horas trabalhadas: ");
    scanf("%f", &horas_trabalhadas);

    printf("Digite o valor da hora trabalhada: ");
    scanf("%f", &valor_hora);
    // Chamando as funções para calcular o salário bruto, desconto e salário líquido
    salario_bruto = calcular_salario_bruto(horas_trabalhadas, valor_hora);
    desconto = calcular_desconto(salario_bruto, 9.0); // Passando 9.0 como percentual de desconto
    salario_liquido = calcular_salario_liquido(salario_bruto, desconto);
    // Exibindo os resultados
    printf("Salario Bruto: R$ %.2f\n", salario_bruto);
    printf("Desconto (9%%): R$ %.2f\n", desconto);
    printf("Salario Liquido: R$ %.2f\n", salario_liquido);

    return 0;
}
