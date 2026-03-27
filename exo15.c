	/*VARIABLES
	  i EST_DU_TYPE NOMBRE
	  N EST_DU_TYPE NOMBRE
	  S EST_DU_TYPE NOMBRE
	DEBUT_ALGORITHME
	  LIRE N
	  S PREND_LA_VALEUR 1
	  POUR i ALLANT_DE 1 A N
	    DEBUT_POUR
	    S PREND_LA_VALEUR S+(10^i)
	    FIN_POUR
	  AFFICHER* S
	FIN_ALGORITHME
	*/
#include<stdio.h>
#include<math.h>
int main()
{
	int i,N,somme;
	printf("entrer la valeur de N\n");
	scanf("%d",&N);
	somme=1;
	for(i=1;i<=N;i++);
	{
		somme=somme+pow(10,i);
		}
	
	printf("S=%d\n",somme);
	return(0);
}

