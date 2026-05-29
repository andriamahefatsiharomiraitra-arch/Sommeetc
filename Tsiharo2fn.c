#include <stdio.h>
void recup(int *n, int *t);
int somme(int *n, int *t);
int snull(int *n, int *t);
int positif(int *n, int *t, int *a,int *b);
void result(int *n, int *t, int* a, int *b);
int negatif(int *n, int *t, int *a,int *b);


void recup(int *n, int *t)
{
	int i;
	printf("la valeur de n: ");
	scanf("%d", n);
	for (i=0;i<*n;i++)
	{ 
		printf("t[%d]=",i);
		scanf("%d",(t+i));
	}
}

int somme(int *n, int *t)
{
	int i;
	int s=0;
	for (i=0;i<*n;i++)
	{
		s=s+*(t+i);
	}
	return s;
}

int snull(int *n, int *t)
{
	int i;
	int j;
	for (i=0;i<*n;i++)
	{
		if(*(t+i)!=0) 
		{
			*(t+j)=*(t+i);
			j++;
		}
	}
	return*(t+j);
}

int positif(int *n, int *t, int *a,int *b)
{
	int i;
	int p=0;
	for (i=0;i<*n;i++)
	{
		if (*(t+i)>0)
		{
			*(a+p)=*(t+i);
			p++;
			
			for (i=0;i<p;i++)
			{
				return *(a+p);
		    }
		}	
	}
}

int negatif(int *n, int *t, int *a,int *b)
{
	int i;
	int N=0;
	for (i=0;i<*n;i++)
	{
		if (*(t+i)>0)
		{
			*(b+N)=*(t+i);
			N++;
			for (i=0;i<N;i++)
			{
				return *(b+N);
		    }
		}	
	}
}

void result(int *n, int *t, int* a, int *b)
{
	printf("\nsomme:%d\n", somme(n,t));
	printf("\nzero",snull(n,t));
	printf("\tpos:%d",positif(n,t,a,b)); 
	printf("\tneg:%d",negatif(n,t,a,b));
}

int main()
{
	int n,t[50],a[50],b[50];
	recup(&n,t);
	result(&n,t,a,b);
	snull(&n,t);
	return 0;
}
