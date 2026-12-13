#include "raylib.h" // incluir a biblioteca para jogos
#include "jogador.h" // incluir arquivo de cabeçalho

int main(void) { // função principal
    const int larguraTela = 800; // tamanho da tela 800 pixels (largura) const (nunca mudam)
    const int alturaTela = 450;  // tamanho da tela 450 pixels (altura) const (nunca mudam)

    InitWindow(larguraTela, alturaTela, "Meu Jogo Estilo Mario"); // função para criar a tela (raylib)
    
    SetTargetFPS(60); // função de definir quadros por segundo / vai se redesenhar 60 vezes por segundo
    
    Jogador mario; // criamos a variável "mario". "Jogador" é a struct (aqui ele nasce vazio ou com lixo)
    CriarJogador(&mario); // manda o mario com endereço '&' para a oficina .c que vai colocar os atributos do *jogador já criado lá

    while (!WindowShouldClose()) { // loop principal com função (raylib). ! = não, WindowShouldClose = enquanto não apertar X ou ESC não fecha

        AtualizarJogador(&mario); // vai para jogador.c e verifica o que tem que fazer na função atualizar jogador

        BeginDrawing(); // diz: vou começar a pintar a tela
            ClearBackground(RAYWHITE); // pintar de branco a tela 
            DesenharJogador(mario); // desenha o mario no exato lugar onde os cálculos da função dizem que ele está
        EndDrawing(); // termina de pintar (agora dentro do while!)
    }

    UnloadTexture(mario.textura); // libera a imagem da memória antes de fechar o jogo
    CloseWindow(); // fechar no X
    return 0;
}
