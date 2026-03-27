	/*VARIABLES
	  i EST_DU_TYPE NOMBRE
	  N EST_DU_TYPE NOMBRE
	  fact EST_DU_TYPE NOMBRE
	  S EST_DU_TYPE NOMBRE
	DEBUT_ALGORITHME
	  LIRE N
	  S PREND_LA_VALEUR 0
	  fact PREND_LA_VALEUR 1
	  POUR i ALLANT_DE 1 A N
	    DEBUT_POUR
	    fact PREND_LA_VALEUR fact*i
	    S PREND_LA_VALEUR fact+(1/fact)
	    FIN_POUR
	  AFFICHER* S
	FIN_ALGORITHME
	*/
#include<stdio.h>
int main()
{ 
	float i,N,fact,S;
	printf("entrer la valeur de N\n");
	scanf("%f",&N);
	S=0;
	fact=1;
	for(i=1;i<=N;i++)
	{
			fact=fact*i;
			S=S+(1/fact);
	}
	printf("%f\n",S);
	return(0);
}
