#ifndef JOGADOR_H //significa se o jogador.h ainda não foi definido...
#define JOGADOR_H //defina esse idendificador para que não seja definido novamente.
#include <stdbool.h> //incluindo a biblioteca para usar o tipo bool
#include "raylib.h" //foi incluida por causa do ( Texture2d) função do raylib.



typedef struct { //definindo a estrutura do jogador
  Texture2D textura;                                                 //esse comando é para sprit
  float x; //posição x = horizaontal ___
  float y; //posição vertical |
  float velocidade; //velocidade do movimento do jogador
  float velocidadeY; //velocidade do movimento vertical do jogador
  float largura; //largura do personagem
  float altura;  // altura do personagem
  bool noChao; //variável para verificar se o jogador está no chão
  int frameAtual;      // 0 = parado, 1..3 = andando, 5 = pulando    //esse comando é para sprit
  float tempoAnimacao; // Cronômetro para trocar os passos           //esse comando é para sprit
  int direcao;         // 1 = direita, -1 = esquerda                 //esse comando é para sprit
} Jogador;

void CriarJogador(Jogador *jogador); //função para criar o jogador (Jogador = struct) && (*jogador = nome do vetor com ponteiro)dps muda p/mario
void DesenharJogador(Jogador jogador); //função para desenhar o jogador //desenha a primeira vez na posição citada na função
void AtualizarJogador(Jogador *jogador); //função para atualizar o jogador //redesenha a cada 60 vzs por segundo

#endif  //fecha cabeçalho  #ifndef -> #endif