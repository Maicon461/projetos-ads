#include "alunos.h" //incluir o alunos.h para utilizar a estrutura aluno e as funções declaradas
#include <stdio.h>  //para ultilizar as funções de entrada e saída padrão, como printf e scanf
#include <string.h> //para ultilizar as funções de manipulação de strings, como strcmp e strcpy

void cadastrar_aluno(aluno alunos[], int *quantidade) {
    if (*quantidade >= max_alunos) { //verifica se a quantidade de alunos cadastrados é maior ou igual ao máximo permitido
        printf("Limite de alunos atingido.\n"); //exibe mensagem de limite atingido
       return; //retorna da função sem cadastrar o aluno'// para evitar que o programa continue executando e tente cadastrar um aluno além do limite permitido
    }else {
        printf("Digite o nome do aluno: "); //solicita ao usuário que digite o nome do aluno ou cpf
        scanf(" %49[^\n]", alunos[*quantidade].nome); //lê o nome do aluno e armazena no campo nome da estrutura aluno
        //[^\n] significa que a leitura pula os espaços, pontos e virgulas, e lê até encontrar uma quebra de linha.
        printf("Digite a idade do aluno: "); //solicita ao usuário que digite a idade do aluno
        scanf(" %d", &alunos[*quantidade].idade); //lê a idade do aluno e armazena no campo idade da estrutura aluno
        printf("Digite o cpf do aluno: "); //solicita ao usuário que digite o cpf do aluno
        scanf(" %14[^\n]", alunos[*quantidade].cpf); //lê o cpf do aluno e armazena no campo cpf da estrutura aluno
        (*quantidade)++; //incrementa a quantidade de alunos cadastrados
        printf("\nAluno cadastrado com sucesso!\n"); //exibe mensagem de sucesso  
    }
} 
void pesquisar_aluno(aluno alunos[], int quantidade) { 
    char busca[50]; // Define a variável busca como um array de caracteres com tamanho 50
    printf("Digite o nome do aluno ou cpf para pesquisar: "); //solicita ao usuário que digite o nome do aluno ou cpf para pesquisar 
    scanf(" %49[^\n]", busca); //lê o nome ou cpf digitado e armazena na variável busca 
    for (int i = 0; i < quantidade; i++) { //percorre o array de alunos cadastrados
        if (strcmp(alunos[i].nome, busca) == 0 || strcmp(alunos[i].cpf, busca) == 0) { //compara o nome ou cpf do aluno com a busca digitada 
            printf("Aluno encontrado:\n"); //exibe mensagem de aluno encontrado 
            printf("Nome: %s\n", alunos[i].nome); //exibe o nome do aluno encontrado 
            printf("Idade: %d\n", alunos[i].idade); //exibe a idade do aluno encontrado 
            printf("CPF: %s\n", alunos[i].cpf); //exibe o cpf do aluno encontrado 
            return; //retorna da função após encontrar o aluno 
        }else {
            printf("Aluno não encontrado.\n"); //exibe mensagem de aluno não encontrado 
        }
    }
    
}void listar_alunos(aluno alunos[], int quantidade) { 
    if(quantidade == 0) { //verifica se a quantidade de alunos cadastrados é igual a zero
        printf("Nenhum aluno cadastrado.\n"); //exibe mensagem de nenhum aluno cadastrado
        return; //retorna da função sem listar os alunos
    
}else {
    printf("Lista de alunos cadastrados:\n"); //exibe mensagem de lista de alunos cadastrados
    for (int i = 0; i < quantidade; i++) { //percorre o array de alunos cadastrados
        printf("Aluno %d:\n", i + 1); //exibe o número do aluno na lista
        printf("Nome: %s\n", alunos[i].nome); //exibe o nome do aluno
        printf("Idade: %d\n", alunos[i].idade); //exibe a idade do aluno
        printf("CPF: %s\n", alunos[i].cpf); //exibe o cpf do aluno
    }
}}

