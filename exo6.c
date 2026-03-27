	/*VARIABLES
 	 n1 EST_DU_TYPE NOMBRE
  	n2 EST_DU_TYPE NOMBRE
	  c1 EST_DU_TYPE NOMBRE
	  c2 EST_DU_TYPE NOMBRE
 	 moy EST_DU_TYPE NOMBRE
	DEBUT_ALGORITHME
	  AFFICHER* "entrer la premiere note et son coefficient"
	  LIRE n1
	  LIRE c1
 	 AFFICHER* "entrer la deuxieme note et son coefficient"
 	 LIRE n2
	  LIRE c2
 	 moy PREND_LA_VALEUR ((n1*c1)+(n2*c2))/(c1+c2)
 	 AFFICHER* "la moyenne coefficientée est"
 	 AFFICHER* moy
	FIN_ALGORITHME
	*/
#include<stdio.h>
int main()
{
	float n1,n2,c1,c2,moy;
	printf("entrer la première note\n");
	scanf("%f",&n1);
	printf("entrer son coefficient\n");
	scanf("%f",&c1);
	printf("entrer la deuxième note\n");
	scanf("%f",&n2);
	printf("entrer son coefficient\n");
	scanf("%f",&c2);
	moy=((n1*c1)+(n2*c2))/(c1+c2);
	printf("la moyenne coefficientée est:\n");
	printf("%f\n",moy);
	return(0);
}

