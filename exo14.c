	/*VARIABLES
	  i EST_DU_TYPE NOMBRE
	  N EST_DU_TYPE NOMBRE
	 S EST_DU_TYPE NOMBRE
	DEBUT_ALGORITHME
	  LIRE N
	  S PREND_LA_VALEUR 0
	  POUR i ALLANT_DE 1 A N
	    DEBUT_POUR
	    S PREND_LA_VALEUR S+(1/i)
	    FIN_POUR
	  AFFICHER* S
	FIN_ALGORITHME
	*/
#include<stdio.h>
#include<math.h>
int main()
{
	float i,N,S;
	printf("entrer la valeur de N\n");
	scanf("%f",&N);
	S=0;
	for(i=1;i<=N;i++)
	{
		S=S+(1/i);
	}
	printf("S=%f\n",S);
	return(0);
}
	

