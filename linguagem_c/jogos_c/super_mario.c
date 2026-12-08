#include <stdio.h>
#include <stdlib.h>

int main() {
  char fase[5][10];
  int x = 2;
  int y = 2;
  char tecla;

  for (int i = 0; i < 5; i++) {
    for (int j = 0; j < 10; j++) {
        fase[i][j] = ' ';
    }
}
fase[y][x] = 'M';
while (1) {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 10; j++) {
            printf("%c", fase[i][j]);
        }
        printf("\n");
    }
    scanf(" %c", &tecla);
    if (tecla == 'z' || tecla == 'Z') {
       break;
    }
    fase[y][x] = ' ';
    if( tecla == 'd' || tecla == 'D'){
        if(x <9){
            x++;
        }      
    }
    else if (tecla == 'a' || tecla == 'A'){
            if(x > 0){
                x--;
            }
        }
        else if (tecla == 'w' || tecla == 'W'){
            if(y > 0){
                y--;
            }
        }
        else if (tecla == 's' || tecla == 'S'){
            if(y < 4){
                y++;
            }
        }
    fase[y][x] = 'M';
    printf("\n\n\n\n\n\n\n\n\n\n");
    }
    printf("Fim do jogo!\n");
    return 0;
}