#include <stdio.h>
int main()
{
	int min,max,psmin,psmax,n,s,i,j=0,N=0,p=0;
	int t[50],tpos[50],tneg[50];
	
	printf("la valeur de n: ");
	scanf("%d" ,&n);
	s=0;
	for(i=0;i<n;i++)
	{
		printf("la valeur t[%d]:",i);
		scanf("%d",&t[i]);
	}
	printf("\ntableau:");
	
	for(i=0;i<n;i++)
	{
		printf("%d",t[i]);
		s=s+t[i];
	}
	printf("\nsomme:%d\n",s);
	min=t[0];
	psmin=0;
	for(i=0;i<n;i++)
	{
		if(t[i]<min)
		{
			min=t[i];
			psmin=i;
		}
	}
	printf("min=%d\n",min);
	printf("psmin=%d\n",psmin);
	 
	max=t[0];
	psmax=0;
	for(i=0;i<n;i++)
	{
		if(t[i]>max)
		{
			max=t[i];
			psmax=i+1;
		}
	}
	printf("max=%d\n",max);
	printf("psmax=%d\n",psmax);
	 
	for(i=0;i<n;i++)
	{
		if (t[i]!=0)
		{
			t[j]=t[i];
			j++;
		}
	}
	printf("\ntableau sans 0 : ");
	
	for(i=0;i<j;i++)
	{
		printf ("%d,",t[i]);
	}
	for(i=0;i<n;i++)
	{
		if (t[i]>0)
		{
			tpos[p++]=t[i];
		}
		else if(t[i]<0)
		{
			tneg[N++]=t[i];
		}
	}
	
	printf("\ntpos: ");
	for(i=0;i<p;i++)
	{
		printf("%d,",tpos[i]);
	}
	
	printf("\ntneg: ");
	for(i=0;i<N;i++)
	{
		printf("%d,",tneg[i]);
	}
		
	printf("\ntableau inverse: ");
	for(n-1;i>=0;i--)
	{
		printf("\n%d\n",t[i]);
	}
	return(0);
}

  
	
