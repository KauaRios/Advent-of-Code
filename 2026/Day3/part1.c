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
        int tamanho=0;
        for (int j=0;j<colunas;j++) {
            if (mapa[i][j]!='#') continue;
            for (int k=1;i+k<linhas&&j-k>=0;k++) {
                for (int l=0;j+l<colunas;l++) {
                    int canto1=i+k,    canto2=j+l; 
                    int canto3=i+l,    canto4=j-k;                              
                    int cantobaixo=i+k+l, cantobaixo2=j+l-k;
                    if (canto3>=0 && cantobaixo<linhas && cantobaixo2>=0 && cantobaixo2<colunas) {
                        if (mapa[canto1][canto2] == '#' &&
                                mapa[canto3][canto4] == '#' &&
                                mapa[cantobaixo][cantobaixo2] == '#') {
                            contador++;
                        }

                    }


                }
            }


        }

    }

    printf("%d",contador);
    return 0;
}





