	/*VARIABLES
	  n1 EST_DU_TYPE NOMBRE
	  n2 EST_DU_TYPE NOMBRE
	  S EST_DU_TYPE NOMBRE
	  M EST_DU_TYPE NOMBRE
	DEBUT_ALGORITHME
	  LIRE n1
	  LIRE n2
	  S PREND_LA_VALEUR n1+n2
	  M PREND_LA_VALEUR S/2
	  AFFICHER* "somme"
	  AFFICHER* S
  	AFFICHER* "moyenne"
	  AFFICHER* M
	FIN_ALGORITHME
	*/
#include<stdio.h>
int main()
{
	float n1,n2,S,M;
	printf("entrer la valeur de n1\n");
	scanf("%f",&n1);
	
	printf("entrer la valeur de n2\n");
	scanf("%f",&n2);
	
	S=n1+n2;
	printf("somme=%f\n",S);
	M=S/2;
	printf("moyenne=%f\n",M);
	return(0);
}	
