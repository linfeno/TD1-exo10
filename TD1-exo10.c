/*
*Algorithme diviseurs de n*
VARIABLES
	var i,n:entier
DEBUT
	AFFICHE("Entrez n :")
	LIRE n
	AFFICHE("Les diviseurs de n sont :")
	POUR i ALLANT DE 1 A n
		SI n mod i=0 ALORS
			AFFICHE(i)
		FIN SI
	FIN POUR
FIN
*/
#include<stdio.h>
#include<math.h>
int entrez(int i);
void diviseurs(int k);

int entrez(int i)
{
	printf("Entrez n : ");
	scanf("%d",&i);
	return i;
}

void diviseurs(int k)
{
	int i;
	printf("Les diviseurs de %d sont : \n",k);
	for(i=1;i<=k;i++)
	{
		if(k%i==0)
		{
			printf("\t%d\n",i);
		}
	}
}

int main()
{
	int n;
	n=entrez(n);
	diviseurs(n);
	return 0;
}
