#include<stdio.h>
#include<stdlib.h>
int somme(int *x,int *y);
int recup(int *x,int *y);
void result(int *x,int *y);
void aff(char *c[]);

void aff(char *c[])
{
  int x,y;
  printf("%d\n",*c[0]);
}

int somme(int *x,int *y)
{
  int s;
  s=*x + *y;
  return s;
}

void result(int *x,int *y)
{
  printf("la somme est:%d\n",somme(x,y));
}

int main(int z,char(*c[]))
{
  int x,y;
  x=atoi(c[1]);
  y=atoi(c[2]);
  result(&x,&y);
return 0;
}







