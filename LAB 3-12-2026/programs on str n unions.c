#include <stdio.h>
typedef struct
{
 long int rollnum;
 char name[30];
 char branch[20];
 char address[200];
 }student;
 int main()
 {
  int i;
  char ch;
  student students;
  printf("enter any one student etails \n\n");
  //name
  printf("name:");
  scanf("%[^\n]s",students.name);
  //roll number
  printf("roll numner:");
  scanf("%d1",&students.rollnum);
  //branch
  printf("branch:");
  scanf("%s",students.branch);
  //address
  printf("address:");
  scanf("%s",students.address);
  //displaying students details
  printf("\n--------displaying students details-------\n");
  printf("name\t:");
  printf("%s\n",students.name);
  printf("roll number \t:");
  printf("%1d\n",students.rollnum);
  printf("branch\t:");
  printf("%s\n",students.branch);
  printf("address\t:");
  printf("%s\n",students.address);
  return 0;

}

