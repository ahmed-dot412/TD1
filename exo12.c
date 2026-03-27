	/*VARIABLES
	  i EST_DU_TYPE NOMBRE
	  N EST_DU_TYPE NOMBRE
	  S EST_DU_TYPE NOMBRE
	DEBUT_ALGORITHME
	  LIRE N
	  S PREND_LA_VALEUR 0
	  POUR i ALLANT_DE 1 A N 
	    S PREND_LA_VALEUR S+i
	    FIN_POUR
	  AFFICHER* S
	FIN_ALGORITHME
	*/
#include<stdio.h>
int main()
{
	int i,N,S;
	printf("entrer la valeur de N\n");
	scanf("%d",&N);
	
	S=0;
	for(i=1;i<=N;i++)
	{
		S=S+i;
	}
	printf("S=%d\n",S);
	return(0);
}
	
	
