#include <stdatomic.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define NOME_ARQUIVO "test.txt"


typedef struct{
    int id;
    int qtd;


}Item;

int comparar(const void *a, const void *b) {
    int num1 = *(int *)a;
    int num2 = *(int *)b;
    if (num1 > num2) {
        return -1;
    
    }else if (num1==num2) {
        return 0;
    }else {
    return 1;
    }

}
int comparar2(const void*a , const void *b){

     Item num1 = *(Item *)a;
     Item num2 = *(Item *)b;

     if (num1.qtd>num2.qtd) {
         return -1;
     
     }else if (num1.qtd==num2.qtd) {
         return 0;
     }else {
        return 1;
     }


}

char read_arquive(){
    FILE *arquivo;
    arquivo=fopen(NOME_ARQUIVO,"r");
    if (arquivo==NULL) {
        printf("Not Arq");
        return 1;
    }


    long int stream=fseek(arquivo,0,SEEK_END);
    long int tamanho=ftell(arquivo); 
    rewind(arquivo);
    char *buffer=malloc(tamanho+1);
    if (buffer==NULL) {
        printf("NOT POSSIBLE ALOCATER OF MEMORY");
        fclose(arquivo);
        return 1;
    }

    
    int i=0;
    int numero[tamanho];
    fread(buffer,sizeof(char),tamanho,arquivo);
    buffer[tamanho]='\0';
    char *token=strtok(buffer,"\n");
     while (token != NULL) {
        numero[i]=atoi(token);
        i++;
        token = strtok(NULL, "\n"); 
    }
     Item itens[i];
     
     qsort(numero,i,sizeof(int),comparar);

    int contador=1;
    int k=0;
     
     for (int y=0;y<i-1;y++) {
         if(numero[y]==numero[y+1]){
             contador++;
         }else if (numero[y]!=numero[y+1]   ) {
             itens[k].id=numero[y];
             itens[k].qtd=contador;
             k++;
             contador=1;
                

            
         }
     
     }
     itens[k].id=numero[i-1];
     itens[k].qtd=contador;
     k++;
     qsort(itens,k,sizeof(Item),comparar2);

      long int resultado=itens[0].id*itens[1].id*itens[2].id;
      printf("%ld",resultado);
      long int resultado2=itens[k-1].id*itens[k-2].id*itens[k-3].id;
      printf("Menor %ld",resultado2);


    fclose(arquivo);
    free(buffer);
    return 0;
}



int main(){
    read_arquive();




}
