#include "raylib.h"

int main(void) {
    // Configurações da janela
    const int larguraTela = 800;
    const int alturaTela = 450;
    InitWindow(larguraTela, alturaTela, "Meu Jogo Estilo Mario");

    // Variáveis do jogador (nosso "Mario" provisório)
    Rectangle jogador = { 100, 300, 40, 50 }; // x, y, largura, altura
    float velocidadeY = 0;
    bool noChao = false;

    // Constantes de física
    const float gravidade = 0.8f;
    const float forcaPulo = -15.0f;
    const float velocidadeAndar = 5.0f;
    const int alturaChao = 380;

    SetTargetFPS(60); // Trava o jogo em 60 frames por segundo

    // Game Loop principal
    while (!WindowShouldClose()) {
        // 1. CONTROLES (Entrada)
        if (IsKeyDown(KEY_RIGHT) || IsKeyDown(KEY_D)) jogador.x += velocidadeAndar;
        if (IsKeyDown(KEY_LEFT) || IsKeyDown(KEY_A)) jogador.x -= velocidadeAndar;

        if ((IsKeyPressed(KEY_SPACE) || IsKeyPressed(KEY_W) || IsKeyPressed(KEY_UP)) && noChao) {
            velocidadeY = forcaPulo;
            noChao = false;
        }

        // 2. FÍSICA E COLISÃO (Atualização)
        velocidadeY += gravidade;
        jogador.y += velocidadeY;

        // Colisão simples com o chão
        if (jogador.y + jogador.height >= alturaChao) {
            jogador.y = alturaChao - jogador.height;
            velocidadeY = 0;
            noChao = true;
        }

        // 3. DESENHO (Renderização)
        BeginDrawing();
            ClearBackground(SKYBLUE); // Céu azul

            // Desenha o chão verde
            DrawRectangle(0, alturaChao, larguraTela, alturaTela - alturaChao, GREEN);

            // Desenha o jogador em vermelho
            DrawRectangleRec(jogador, RED);

            DrawText("Use A/D ou Setas para andar | Espaco ou W para pular", 10, 10, 20, DARKBLUE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
