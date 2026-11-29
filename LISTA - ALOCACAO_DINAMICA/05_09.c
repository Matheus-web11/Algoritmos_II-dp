#include <stdio.h>
#include <stdlib.h>
#include <string.h>


/*Crie uma função que receba uma string e retorne o ponteiro para essa string invertida.*/
char *inverterString(char *p1)
  {
  /*strlen -> pega o tamanho da string*/
  int tamanhoString = strlen(p1);
  char temp;

    for (int i = 0; i < tamanhoString / 2; i++)
      {
      temp = *(p1 + i);
      *(p1 + i) = *(p1 + tamanhoString - 1 - i);
      *(p1 + tamanhoString - 1 - i) = temp;
      }

    return p1;
}


int main()
  {
  char palavra[100];
  char *getStringInvertida;

  printf("Digite uma palavra qualquer: ");
  fgets(palavra, 100, stdin);

  /*antes*/
  printf("A palavra escrita foi: %s\n", palavra);

  getStringInvertida = inverterString(palavra);

  /*depois*/
  printf("A palavra escrita foi: %s\n", getStringInvertida);
  return (0);
  }
