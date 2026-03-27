	/*VARIABLES
	  i EST_DU_TYPE NOMBRE
	  N EST_DU_TYPE NOMBRE
	  F EST_DU_TYPE NOMBRE
	DEBUT_ALGORITHME
	  LIRE N
	  F PREND_LA_VALEUR 1
	  POUR i ALLANT_DE 1 A N
	    F PREND_LA_VALEUR F*i
	    FIN_POUR
	  AFFICHER* F
	FIN_ALGORITHME
	*/
#include<stdio.h>
int main()
{
	int i,N,F;
	printf("entrer la valeur de N\n");
	scanf("%d",&N);
	F=1;
	for(i=1;i<=N;i++)
	{
		F=F*i;
	}
	printf("%d\n",F);
	return(0);
}

