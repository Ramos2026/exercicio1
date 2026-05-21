/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
  int min, max, result, i, totalizador;
  char escolha;
  escolha = 's';
  while(escolha == 's'){ // inicio do Enquanto
    totalizador = 0;

    printf("Didite o valor minimo:");
    scanf("%i", &min);
    
    printf("Digite o valor máximo:");
    scanf("%i", &max);
    
    for( i = min; i<= max; i++){
        if(i%2 == 0){//Para-Faça
        totalizador = totalizador + i;
        }
    }
    printf("A soma dos números pares é: %i \n",totalizador);    
    printf("Deseja continuar? (s/n)");
    scanf("%s", &escolha);
 }
    return 0;
}