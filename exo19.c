	/*VARIABLES
	  i EST_DU_TYPE NOMBRE
	  N EST_DU_TYPE NOMBRE
	  compteur EST_DU_TYPE NOMBRE
	DEBUT_ALGORITHME
	  LIRE N
	  compteur PREND_LA_VALEUR 0
	  POUR i ALLANT_DE 1 A N
	    DEBUT_POUR
	    SI (N%i==0) ALORS
	      DEBUT_SI
	      compteur PREND_LA_VALEUR compteur+i
	      FIN_SI
	    FIN_POUR
	  SI (compteur=2) ALORS
	    DEBUT_SI
	    AFFICHER* "N est premier"
	    AFFICHER* N
	    FIN_SI
	    SINON
	      DEBUT_SINON
	      AFFICHER* "N est pas premier"
	      AFFICHER* N
	      FIN_SINON
	FIN_ALGORITHME
 	*/
#include<stdio.h>
int main()
{
	int i,N,compteur;
	printf("entrer la valeur de N\n");
	scanf("%d",&N);
	for(i=1;i<=N;i++)
	{
		if(N%i==0)
		{
			compteur=compteur+1;
		}
	}
	if(compteur>2)
	{
		printf("N est pas premier\n");
	}
	else
	{
		printf("N est premier\n");

	}
	return(0);
}
