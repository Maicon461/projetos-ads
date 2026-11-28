#include <string.h> // Necessário para usar strcmp() comparação de textos
#include <stdio.h>
    //cria fora do main para poder usar em outras funções(isso é molde)
    //lembrando que criamos a var aluno e depois dentro do main damos o apelido
    //de ALUNOS no plural para fazer o aluno alunos[100] 100 max
  struct aluno{
      char nome[50];
      int idade;
      char cpf[15];
  };

  int main()
{ 
    struct aluno alunos[100]; //declara o molde no main com limite[100 alunos]
  int opcao = 0; //Escolhe a opção do loop 
  int quantidade = 0; // Contador de alunos ate < 100 , não esquecer do q++ n fim
  while(opcao != 4){ //opção tem que diferente de 4.
      printf("== sistema escolar ==\n");
      printf("digite 1 cadastro,2 pesquisa, 3 lista, 4 sair\n");
      printf("escolha uma opção: ");
      scanf("%d", &opcao); //%d int , & = endereço da variavel/ sting ñ precisa
      if(opcao == 1){ //opção de cadastrar alunos
      // Próximo if é aninhado neste de cima.
          if(quantidade < 100){ //qntd deve ser até menor que 100
              printf(" digite o nome do aluno: ");
              scanf(" %49[^\n]", alunos[quantidade].nome);//nome dentro de alun+quantidade
            //Compilador entende " coloque o nome em qntd dentro de alunos"
            //[^\n]serve para ler até os espaços para não ler joão mas todo joão silva
              
              printf("digite a idade do aluno: ");
              scanf(" %d", &alunos[quantidade].idade);
              
              printf("digite o cpf: ");
              scanf(" %14s", alunos[quantidade].cpf );//numero d char +s(string)
              quantidade++; // importante pois acresenta o aluno a quantidade
              printf("aluno cadastrado\n");// mensagem no final do if filho
          }else{ //caso contrario para caso de digitação errada 
              printf("numero maximo de alunos exedido\n");
          }
      }else if(opcao == 2){ //Proxima opção do while
      //não temos struct criada para esta opção, então colocamos direto
          char busca[50]; //variavel criada para pesquisar string
          int encontrado = 0; // Flag (bandeira) para saber se achou alguém
          printf(" digite o nome ou cpf do aluno: ");
          scanf(" %49[^\n]", busca); //[^\n]= quer diser leia tudo digitado até espaços
          //loop for para percorrer os alunos cadastrados até a quantidade
         for(int i = 0; i < quantidade; i++){
//explicando esse for: i = 0(a posição 0),quantidade cm 1 aluno tmbm esta na posição 0
//ou seja sempre que a quantidade for por exemplo 2 a posição vai se 1
              if(strcmp(alunos[i].cpf, busca) == 0 || strcmp(alunos[i].nome, busca)==0){
//strcmp: == não serve para textos então o strcmp(==0) significa 0 diferenças                
                  printf("\naluno encontrado\n ");
                  printf("nome: %s\n", alunos[i].nome);
                  printf("idade: %d\n", alunos[i].idade);
                  printf("cpf: %s\n", alunos[i].cpf);
                  encontrado = 1; //encontrou um aluno?
                  //então para
                  break;
              }
          }
//esse if é aqui pois ele só sera acionado depois do for percorrer toda a lista          
          if (encontrado == 0){  
          printf("Nem aluno encontrado");
      }
      }else if(opcao == 3){ //aqui ele entra na opção 3
          if(quantidade == 0){ //esse é para se for digita 3 antes de ter aluno
          //se a qntd tiver em 0 ainda é FALSE então o while interrompe
              printf("\nNem um aluno encontrado.\n");
          }else{
              printf("\n== lista de alunos==\n");
              
              for(int i = 0; i<quantidade; i++){
                  printf("aluno %d: %s|idade: %d |cpf: %s\n" ,
                  i+1, alunos[i].nome, alunos[i].idade, alunos[i].cpf);
                  // i+1 é para não aparecer aluno 0 e sim aluno 1 mas isso opcional
              }
          }
      }
          
          
          
      }
      return 0;}