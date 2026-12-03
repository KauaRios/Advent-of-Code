#include <stdio.h>
#include <string.h>
#define MAX 500
#define ARQUIVO "teste.txt"
//nao sei como resolve isso kk

int main(void){
    char mapa[MAX][MAX];
    int linhas=0;
    FILE *arq=fopen(ARQUIVO,"r");
    while (linhas<MAX && fscanf(arq,"%s",mapa[linhas])==1) {
        linhas++;
    }
    fclose(arq);
    int colunas=strlen(mapa[0]);

    int contador=0;
    for (int i=0;i<linhas-1;i++) {
        for (int j=0;j<colunas-1;j++) {
            for (int k=1;i+k<linhas&&j+k<colunas;k++) {
                if (mapa[i][j] == '#' && 
                mapa[i][j + k] == '#' && 
                mapa[i + k][j] == '#' && 
                mapa[i + k][j + k] == '#') {
                    contador++;
                }
            }
        }
    }
    printf("%d\n",contador);

    return 0;
}
