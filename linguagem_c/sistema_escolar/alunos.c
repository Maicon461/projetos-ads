#include "alunos.h" //incluir o alunos.h para utilizar a estrutura aluno e as funções declaradas
#include <stdio.h>  //para ultilizar as funções de entrada e saída padrão, como printf e scanf
#include <string.h> //para ultilizar as funções de manipulação de strings, como strcmp e strcpy

void cadastrar_aluno(aluno alunos[], int *quantidade) {
    if (*quantidade >= max_alunos) {
        printf("Limite de alunos atingido.\n");
        return;
    }

    printf("Digite o nome do aluno: ");
    scanf(" %49[^\n]", alunos[*quantidade].nome);
    
    printf("Digite a idade do aluno: ");
    scanf("%d", &alunos[*quantidade].idade);
    
    printf("Digite o cpf do aluno: ");
    scanf(" %14[^\n]", alunos[*quantidade].cpf);
    
    printf("Digite as 3 notas do aluno:\n");
    for (int j = 0; j < 3; j++) {
        do{
            printf("Nota %d: ", j + 1);
            scanf(" %f", &alunos[*quantidade].notas[j]);
            if(alunos[*quantidade].notas[j] < 0 || alunos[*quantidade].notas[j] > 10){
                printf("Nota inválida! Digite uma nota entre 0 e 10.\n");
            }
        }while(alunos[*quantidade].notas[j] < 0 || alunos[*quantidade].notas[j] > 10);
    }

    (*quantidade)++;
    printf("\nAluno cadastrado com sucesso!\n");
}

float calcular_media(aluno a) {
    float soma = 0;
    for (int i = 0; i < 3; i++) {
        soma += a.notas[i];
    }
    return soma / 3.0;
}

void pesquisar_aluno(aluno alunos[], int quantidade) { 
    char busca[50];
    printf("Digite o nome do aluno ou CPF para pesquisar: ");
    scanf(" %49[^\n]", busca); 

    for (int i = 0; i < quantidade; i++) {
        if (strcmp(alunos[i].nome, busca) == 0 || strcmp(alunos[i].cpf, busca) == 0) {
            printf("\n--- Aluno Encontrado ---\n");
            printf("Nome: %s\n", alunos[i].nome);
            printf("Idade: %d\n", alunos[i].idade);
            printf("CPF: %s\n", alunos[i].cpf);
            printf("Média: %.2f\n", calcular_media(alunos[i]));
            if (calcular_media(alunos[i]) >= 7.0) {
                printf("Situação: Aprovado\n");
            } else {
                printf("Situação: Reprovado\n");    
            }
            printf("------------------------\n");
            return; 
        }
    }
    printf("\nAluno '%s' não encontrado.\n", busca);
}

void listar_alunos(aluno alunos[], int quantidade) { 
    if(quantidade == 0) {
        printf("Nenhum aluno cadastrado.\n");
        return;
    }

    printf("\n=== Lista de Alunos ===\n");
    for (int i = 0; i < quantidade; i++) {
        printf("Aluno %d:\n", i + 1);
        printf("Nome: %s | CPF: %s | Média: %.2f\n", 
               alunos[i].nome, alunos[i].cpf, calcular_media(alunos[i]));
        printf("-----------------------\n");
    }
}


