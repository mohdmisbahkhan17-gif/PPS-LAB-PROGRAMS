#include <stdio.h>
int main()
{
  char str[100];
  int i=0;
  printf("enter a strning:");
  gets(str);
  while (str[i]!='\0')
  {
   i++;
  }
  printf("length of input string:%d",i);
  return 0;

}
