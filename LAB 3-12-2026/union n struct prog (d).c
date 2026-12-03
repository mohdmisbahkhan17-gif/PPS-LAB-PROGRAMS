#include <stdio.h>
union data
{
 int i;
 float f;
 char c[4];
};
int main ()
{
   union data d;
   d.i=65535;/*store an integer value*/
   printf("union size (bytes):%1u\n",sizeof(d));
   printf("value stored as int:%d\n",d.i);
   printf("lower order byte(byte 0):%d\n",d.c[0]);
   printf("upper order byte(byte 3):%d\n",d.c[3]);
   printf("\nbyte-wise representation:\n");
   for(int j=0;j<4;j++)
   printf("byte%d=%d\n",j,d.c[j]);
   return 0;

}


