#include <linux/limits.h>
#include <stdint.h>
#include <stdio.h>
#include<string.h>


#define MAX_SIZE 1024
char teste[]="yygoyovgyovyorrrorvovyvrogvrroorrvvvoorgrorrrgyrryovyyovrygrooyvoroovyroyoovyvoovvrroyvrvyggrroyvyorvoyrvgrrvvrorroryrvorvovyyrgyorryovyvvryggyovvyvovvrvovovrgvrvgovoyrrrrrvovrgvyyogogorvvgrrvoyoyrvryyvyrroyvgvrvvvvrororrrryyrvvovyooooroygvrvrorvrvrvoogrryggovogvygrvvrgvoorvgyyyrgryvvovrgvoorrvgrgyvyvvovoroororvgorrgvgyorgovvovrovorvroovrgvyovorogvovrrovorvyoooorogoygvvvvvgvyrogovgyovgrrrgyvrrgovrrorogrrorvyrvoyovorvygroyrorrgyyyrogryvyvvrovgvorvggvoovgroooyrrvyggygoryroyvorrvyovorrovyvovogyvrrvyoorgovoyggygvgrrgrvrrorvrggyvovoyvyyryoyoovyryrvyorgrrrvvrvrvvoyyvrvvgoyvvoovrvvvvgvyvyovgvrooyoogvgoogvyoorvrvrgvrvorogovvvrogvvoyggvygroooyrrrgyrrooryoovrvoyggrygyoorgyyrvrrrvvogoroyovorgryrroorrooogvrogyyryrorrgrrvogoyooroogyroorvryrggoovorrvygvvrgogooryrvvrvrgggyovrggyooovrgoggrvoyooggrvoorvygyrryvrgoryooorvgrgogovgrvyyooogrorgoyoyyyryryvvyyvrrrogvygrrrvvrgvoorgrrrygvvroroovovryrgoryrgrrvoyvgvgvorovorvvyvgrryrrryoyvyoorrorogyovyovrrrgryvrrrroorvogvvvyvggovyyvro";
int main(void){
  int distance[MAX_SIZE][MAX_SIZE]={
      ['r']={
          ['r']=6,
          ['o']=1,
          ['y']=2,
          ['g']=3,
          ['b']=4,
          ['v']=5,

      },

      ['o']={
          ['r']=5,
          ['o']=6,
          ['y']=1,
          ['g']=2,
          ['b']=3,
          ['v']=4,

      },

      ['y']={
          ['r']=4,
          ['o']=5,
          ['y']=6,
          ['g']=1,
          ['b']=2,
          ['v']=3,

      },

      ['g']={
          
          ['r']=3,
          ['o']=4,
          ['y']=5,
          ['g']=6,
          ['b']=1,
          ['v']=2,

      },
      
      ['b']={
          
          ['r']=2,
          ['o']=3,
          ['y']=4,
          ['g']=5,
          ['b']=6,
          ['v']=1,

      },

      ['v']={
          
          ['r']=1,
          ['o']=2,
          ['y']=3,
          ['g']=4,
          ['b']=5,
          ['v']=6,

      }
  };
    
  int tamanho=strlen(teste);
  char cor_atual='r';
  int total=0;
   int melhor_j;
  for (int i=0;i<tamanho;i++ ){
      int maior_distancia=0;
      melhor_j=i;
      for (int j=i;j<tamanho;j++) {
           int dist_atual=distance[cor_atual][teste[j]];

           if (dist_atual>maior_distancia) {
               maior_distancia=dist_atual;
               melhor_j=j;
                
           
           }
}
    char aux=teste[melhor_j];
    teste[melhor_j]=teste[i];
    teste[i]=aux;
    total+=maior_distancia;
    cor_atual=teste[i];


}



printf("%d",total);




}
