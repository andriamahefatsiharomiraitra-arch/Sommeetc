#include <stdio.h>

void recup(int *n, int *t);
void aseo(int *n, int *t);
float somme(int *n, int *t);
void result(int *n, int *t);
float moyenne(int *n, int *t);
float maximum(int *n, int *t);
int psmaximale(int *n, int *t);
float minium(int *n, int *t);
int psminimale(int *n, int *t);
void trierCRT(int *n, int *t);
void trirtDCRT(int *n, int *t);

void recup(int *n, int *t)
{
	int i;
	printf("entrer la valeur de n: ");
	scanf("%d", n);
	for (i=0;i<=*n;i++)
	{
		printf("t[%d]:" ,i);
		scanf("%d",(t+i));
	}
}

  
float somme(int *n, int *t)
{
	int i;
	float s=0;
	for(i=0;i<*n;i++)
	{
		s=s+*(t+i);
	}
	return s;
}
																																			float moyenne(int *n, int *t)
{
	float m;
	m=somme(n,t) / *n;																															return m;
}

float maximum(int *n, int *t)
{ 
	float max;
	int i;
	max = *(t+0);
	for(i=0;i<*n;i++)
	{
		if(*(t+i)>max)
		{
			max=*(t+i);
		}
	}
	return max;
}

int psmaximale(int *n, int *t)
{
	int i;
	int psmax=0;
	for(i=0;i<*n;i++)
	{
		if(*(t+i) == maximum(n,t))
		{
			psmax=i+1;
		}
	}
	return psmax;
}

float minimum(int *n, int *t)
{
	int i;
	float min;
	min=*(t+0);
	for(i=0;i<*n;i++)
	{
		if (*(t+i) < min)
		{
			min=*(t+i);
		}
	}
	return min;
 }
 
 int psminimale(int *n, int *t)
 {
 	int i;
 	int psmin=0;
 	for(i=0;i<*n;i++)
 	{
 		if (*(t+i) == minimum(n,t))
 		{
 			psmin=i+1;
 		}
 	}
 	return psmin;
 }
 
 void trierCRT(int *n, int *t)
 {
  	int i;
  	int j;
  	int tmp;
  	for(i=0;i<*n;i++)
  	{
  		for(j=i+1;i<*n;j++)
  		{
  			if(*(t+i)>*(t+j))
  			{
  				tmp = *(t+i);
  				*(t+i)= *(t+j);
  				*(t+j) = tmp;
  			}
  		}
  	}
  	printf("le tableau d'ordre croissante: \n");
  	aseo(n,t);
 }
 
 void trierDCRT(int *n, int *t)
 {
 	int i;
 	int j;
 	int tmp;
 	for (i=0;i<*n;i++)
 	{
 		for(j=i+1;j<*n;j++)
 		{
 			if (*(t+i) < *(t+j))
 			{
 				tmp = *(t+i);
 				*(t+i) = *(t+j);
 				*(t+j) = tmp;
 			}
 		}
 	}
 	
 	printf("tableau d'ordre decroissante: \n");
 	aseo(n,t);
 }																																			
 
 void result(int *n, int *t)
 {
 	printf("la somme est:%.2f\n", somme(n,t));
 	printf("la moyenne est:%.2f\n", moyenne(n,t));
 	printf("la valeure maximale est:%.2f\n", maximum(n,t));
 	printf("la position maximale est:%d\n" ,psmaximale(n,t));
 	printf(" la valeure minimale est:%.2f\n", minimum(n,t));
 	printf("la position minimale est:%d\n", psminimale(n,t));
 }
 
 void aseo(int *n, int *t)
 {
 	int i;
 	for (i=0;i<*n;i++)
 	{
 		printf("t[%d]:%d\n",i,*(t+i));
 	}
 }
 
 int main()
 {
 	int n,t[50];
 	recup(&n,t);
 	result(&n,t);
 	trierCRT(&n,t);
 	trierDCRT(&n,t);
 	return 0;
 }
	
																			
															
															
