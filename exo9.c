	/*VARIABLES
 	 i EST_DU_TYPE NOMBRE
 	 N EST_DU_TYPE NOMBRE
	DEBUT_ALGORITHME
 	 LIRE N
	  POUR i ALLANT_DE 1 A N
   	 SI (i%2==0) ALORS
   	   AFFICHER* i
   	   FIN_SI
	    FIN_POUR
	FIN_ALGORITHME
	*/
#include<stdio.h>
#include<math.h>
int main()
{
	int i,N;
	printf("entrer la valeur de N\n:");
	scanf("%d",&N);
	for (i=1;i<=N;i++)
	{
		if(i%2==0)
		{
			printf("%d\n",i);
		}
	}
	return(0);
}
