	/*VARIABLES
	  i EST_DU_TYPE NOMBRE
	  N EST_DU_TYPE NOMBRE
	DEBUT_ALGORITHME
	  AFFICHER* "entrer la valeur de N"
 	 LIRE N
	  POUR i ALLANT_DE 1 A N
    	AFFICHER* i
    	FIN_POUR
	FIN_ALGORITHME
	*/
#include<stdio.h>
int main()
{
	int i,N;
	printf("entrer la valeur de N\n");
	scanf("%d",&N);
	for(i=1;i<=N;i++)
	{
		printf("%d\n",i);
	}
	return(0);
}
