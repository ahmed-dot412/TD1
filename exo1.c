	/*VARIABLES
  	x EST_DU_TYPE NOMBRE
	DEBUT_ALGORITHME
  	AFFICHER* "entrer la valeur de x"
  	LIRE x
  	SI (x>=0) ALORS
    	AFFICHER* "le nombre est positif"
    	FIN_SI
    	SINON
      	AFFICHER* "le nombre est négatif"
      	FIN_SINON
	FIN_ALGORITHME
	*/
#include<stdio.h>
int main()
{ 	
	int x;
	printf("enter la valeur de x\n");
	scanf("%d",&x);
	if(x>=0)
	{
		printf("le nombre est positif\n");
	}
	else
	{
		printf("le nombre est négatif\n");
	}
	return(0);
}

