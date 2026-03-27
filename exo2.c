	/*VARIABLES
  	a EST_DU_TYPE NOMBRE
  	b EST_DU_TYPE NOMBRE
	DEBUT_ALGORITHME
  	AFFICHER* "entrer deux nombres"
  	LIRE a
  	LIRE b
  	SI ((a>0 et b>0) ou (a<0 et b<0)) ALORS
    	AFFICHER* "le produit est positif"
    	FIN_SI
    	SINON
      	AFFICHER* "le produit est négatif"
      	FIN_SINON
	FIN_ALGORITHME
	*/
#include<stdio.h>
int main()
{
	int a,b;
	printf("entrer la valeur de a\n");
	scanf("%d",&a);
	printf("entrer la valeur de b\n");
	scanf("%d",&b);
	if((a>0 && b>0) || (a<0 && b<0))
	{
		printf("le produit est positif\n");
	}
	else
	{
		printf("le produit est négatif\n");
	}
	return(0);VARIABLES
}
