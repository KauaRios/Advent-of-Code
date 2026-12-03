#include <stdio.h>
#include <string.h>
#define MAX 500
#define ARQUIVO "teste.txt"
//nao sei como resolve isso kk

int main(void){
    char mapa[MAX][MAX];
    int l=0;
    FILE *arq=fopen(ARQUIVO,"r");
    while (l<MAX && fscanf(arq,"%s",mapa[l])==1) {
        l++;
    }
    fclose(arq);
    int colunas=strlen(mapa[0]);

    int contador=0;
    for (int i=0;i<l-1;i++) {
        for (int j=0;j<colunas-1;j++) {
            for (int k=1;i+k<l&&j+k<colunas;k++) {
                if (mapa[i][j] == '#' && 
                //direita
                mapa[i][j + k] == '#' && 
                //baixo
                mapa[i + k][j] == '#' && 
                //diagonal
                mapa[i + k][j + k] == '#')   {
                    contador++;
                }
            }
        }
    }
    printf("%d\n",contador);

    return 0;
}
