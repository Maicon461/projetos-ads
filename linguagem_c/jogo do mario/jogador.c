#include "jogador.h" //chama o cabeçalho para o programa saber o que é as coisas que aparecem nesse arquivo.c
#include "raylib.h" //incluir a biblioteca 

void CriarJogador(Jogador *jogador) {
    jogador->x = 100; // posição inicial do jogador na horizontal em 100 pixels
    jogador->y = 300 - 50; // posição inicial: chão em 300 menos a altura
    jogador->velocidade = 5; // velocidade horizontal do jogador em 5 quadros por segundo
    jogador->velocidadeY = 0; // inicializa a velocidade vertical parada
    jogador->largura = 40; // largura do personagem
    jogador->altura = 50; // altura do personagem
    jogador->noChao = true; // inicializa o jogador no chão
    jogador->textura = LoadTexture("assets/jogador.png"); // carrega a sprite da pasta assets
//valores iniciais da animação(sprit)
    jogador->frameAtual = 0;  
    jogador->tempoAnimacao = 0.0f;
    jogador->direcao = 1;
    
}

void DesenharJogador(Jogador jogador) {
    // Tabela com as posições X exatas da linha de cima
    float posicoesX[] = {1.0f, 7.0f, 18.0f, 18.0f, 32.0f, 86.0f};

    // Define o recorte na imagem original
    Rectangle recorte = {
        posicoesX[jogador.frameAtual],
        7.0f,    //inicio do y |
        16.0f * jogador.direcao, // Se direcao for -1, espelha o desenho para a esquerda!
        16.0f
    };

    // Define onde e em qual tamanho desenhar na tela
    Rectangle destino = {
        jogador.x,
        jogador.y,
        jogador.largura,
        jogador.altura
    };

    Vector2 origem = { 0.0f, 0.0f };

    DrawTexturePro(jogador.textura, recorte, destino, origem, 0.0f, WHITE);
}

void AtualizarJogador(Jogador *jogador) {
    bool estaAndando = false;
    float gravidade = 0.5f;  // 0,5 pixels por quadro por segundo
    float forcaPulo = -12.0f; // -12 pixels por quadro por segundo (negativo para subir)
    
    // Movimento horizontal
    if (IsKeyDown(KEY_D)) {
        jogador->x += jogador->velocidade;
        jogador->direcao = 1;
        estaAndando = true;
    }
    if (IsKeyDown(KEY_A)) {
        jogador->x -= jogador->velocidade;
        jogador->direcao = -1;
        estaAndando = true;
    }

    // Pulo (usa IsKeyPressed para pular uma vez por aperto)
    if (IsKeyPressed(KEY_W) && jogador->noChao) {
        jogador->velocidadeY = forcaPulo; // dá o impulso para cima
        jogador->noChao = false; // avisa que o mario não está mais no chão
    }

    // Gravidade e movimento vertical
    jogador->velocidadeY += gravidade;
    jogador->y += jogador->velocidadeY;

    // Verifica colisão com o chão
    if (jogador->y + jogador->altura >= 300) {
        jogador->y = 300 - jogador->altura;
        jogador->velocidadeY = 0;
        jogador->noChao = true;
    }
    if (!jogador->noChao) {
        jogador->frameAtual = 5; // Pose de pulo (X = 86)
    } else if (estaAndando) {
        jogador->tempoAnimacao += GetFrameTime(); // Soma o tempo passado
        
        // Troca de passo a cada 0.10 segundos
        if (jogador->tempoAnimacao >= 0.10f) {
            jogador->tempoAnimacao = 0.0f;
            jogador->frameAtual++;
            if (jogador->frameAtual > 3) {
                jogador->frameAtual = 1; // Volta para o passo 1
            }
        }
    } else {
        jogador->frameAtual = 0; // Pose parado (X = 1)
    }
    
}
