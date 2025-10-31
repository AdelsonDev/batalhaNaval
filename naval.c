
#include <stdio.h>

int main() {
    int linha = 10;  // tamanho do tabuleiro 10x10
    int tabuleiro[linha][linha];

    // Inicializa o tabuleiro com 0 (água)
    for (int i = 0; i < linha; i++) {
        for (int j = 0; j < linha; j++) {
            tabuleiro[i][j] = 0;
        }
    }

    //  Posicionando um navio horizontal de 3 partes 
    int linhaNavio = 4;   // Linha 5 (índice começa em 0)
    int colunaInicio = 2; // Coluna C (índice 2)

    //    Navio Vertical (3 partes)

    int colunaNavioV =3;
    int linhaNavioV = 6;
    for(int i = 0; i < 3; i++){
        tabuleiro[linhaNavioV + i][colunaNavioV] = 3;
    } 
      //  Navio Diagonal Principal (3 partes) 
      // começa em (0,0), (1,1), (2,2)
      for (int i = 0; i < 3; i++){
        tabuleiro[i][i] = 3;
    }
     //  Navio Diagonal secundária (3 partes) 
    // começa em (0,9), (1,8), (2,7)
      for(int i = 0; i < 3; i++){
        tabuleiro[i][linha -1 -i] = 3;
      }

    // Garante que o navio cabe no tabuleiro
    for (int i = 0; i < 3; i++) {
        tabuleiro[linhaNavio][colunaInicio + i] = 3;
    }

    // Cabeçalho das colunas (A a J)
    printf("    ");
    for (int j = 0; j < linha; j++) {
        printf("%2c ", 'A' + j);
    }
    printf("\n");

    

    // Imprimir as linhas numeradas (1 a 10)
    for (int i = 0; i < linha; i++) {
        printf("%2d  ", i + 1);
        for (int j = 0; j <linha; j++) {
            printf("%2d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}
