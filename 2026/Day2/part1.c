#include <linux/limits.h>
#include <stdio.h>
#include<string.h>


#define MAX_SIZE 1024
char *teste="roygbv";
char *input="yygoyovgyovyorrrorvovyvrogvrroorrvvvoorgrorrrgyrryovyyovrygrooyvoroovyroyoovyvoovvrroyvrvyggrroyvyorvoyrvgrrvvrorroryrvorvovyyrgyorryovyvvryggyovvyvovvrvovovrgvrvgovoyrrrrrvovrgvyyogogorvvgrrvoyoyrvryyvyrroyvgvrvvvvrororrrryyrvvovyooooroygvrvrorvrvrvoogrryggovogvygrvvrgvoorvgyyyrgryvvovrgvoorrvgrgyvyvvovoroororvgorrgvgyorgovvovrovorvroovrgvyovorogvovrrovorvyoooorogoygvvvvvgvyrogovgyovgrrrgyvrrgovrrorogrrorvyrvoyovorvygroyrorrgyyyrogryvyvvrovgvorvggvoovgroooyrrvyggygoryroyvorrvyovorrovyvovogyvrrvyoorgovoyggygvgrrgrvrrorvrggyvovoyvyyryoyoovyryrvyorgrrrvvrvrvvoyyvrvvgoyvvoovrvvvvgvyvyovgvrooyoogvgoogvyoorvrvrgvrvorogovvvrogvvoyggvygroooyrrrgyrrooryoovrvoyggrygyoorgyyrvrrrvvogoroyovorgryrroorrooogvrogyyryrorrgrrvogoyooroogyroorvryrggoovorrvygvvrgogooryrvvrvrgggyovrggyooovrgoggrvoyooggrvoorvygyrryvrgoryooorvgrgogovgrvyyooogrorgoyoyyyryryvvyyvrrrogvygrrrvvrgvoorgrrrygvvroroovovryrgoryrgrrvoyvgvgvorovorvvyvgrryrrryoyvyoorrorogyovyovrrrgryvrrrroorvogvvvyvggovyyvro";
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

  char cor_atual='r';
  int tamanho=strlen(input);
  int total=0;
  for (int i=0;i<tamanho;i++ ){
     total+=distance[cor_atual][input[i]];
     cor_atual=input[i];
}
printf("%d",total);




}
