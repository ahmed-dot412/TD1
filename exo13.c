	/*VARIABLES
	  i EST_DU_TYPE NOMBRE
	  N EST_DU_TYPE NOMBRE
	  P EST_DU_TYPE NOMBRE
	DEBUT_ALGORITHME
	  LIRE N
	  P PREND_LA_VALEUR 1
	  POUR i ALLANT_DE 1 A N
	    DEBUT_POUR
	    P PREND_LA_VALEUR P*i
	    FIN_POUR
	  AFFICHER* P
	FIN_ALGORITHME
	*/
#include<stdio.h>
int main()
{
	int i,N,P;
	printf("entrer la valeur de N\n");
	scanf("%d",&N);
	P=1;
	for(i=1;i<=N;i++)
	{
		P=P*i;
	}
	printf("%d\n",P);
	return(0);
}
		

