#include <stdio.h>
#include "alunos.h"

int main(){
    aluno alunos[max_alunos]; // arrays ja criada em alunos.h
    int quantidade = 0; // quantidade de alunos cadastrados, começa em 0
    int opcao; // serve para usar o do-while. se for só o while tem que iniciar a variavel com um valor falso como -1
    do{
        printf("===Sistema Escolar===\n");
        printf("1. Cadastrar aluno\n");
        printf("2. Pesquisar aluno\n");
        printf("3. Listar alunos\n");
        printf("4. Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao); // lê a opção digitada pelo usuário e armazena na variável opcao
        switch(opcao){ // switch case para verificar a opção digitada pelo usuário
            case 1: // chama a função cadastrar_aluno passando o array de alunos e o ponteiro para quantidade
                cadastrar_aluno(alunos, &quantidade);
                break; // sai do switch case
            case 2: // chama a função pesquisar_aluno passando o array de alunos e a quantidade
                pesquisar_aluno(alunos, quantidade); // chama a função pesquisar_aluno passando o array de alunos e a quantidade
                break; // sai do switch case
            case 3: // chama a função listar_alunos passando o array de alunos e a quantidade
                listar_alunos(alunos, quantidade); // chama a função listar_alunos passando o array de alunos e a quantidade
                break; // sai do switch case
            case 4: // sai do programa
                printf("Saindo do sistema...\n");
                break; // sai do switch case
            default: // opção inválida
                printf("Opção inválida. Tente novamente.\n");
        }
    } while (opcao != 4); // enquanto a opção digitada for diferente de 4, o programa continua executando.


    return 0;   
}////////////////////Próxima etapa: ligar o sistema escolar com o banco de dados, para que os alunos cadastrados fiquem salvos mesmo após o programa ser fechado.