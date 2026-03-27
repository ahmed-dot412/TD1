	/*VARIABLES
 	 a EST_DU_TYPE NOMBRE
  	b EST_DU_TYPE NOMBRE
  	c EST_DU_TYPE NOMBRE
  	max EST_DU_TYPE NOMBRE
	DEBUT_ALGORITHME
  	LIRE a
  	LIRE b
  	LIRE c
 	max PREND_LA_VALEUR a
  	SI (b>max) ALORS
    	max PREND_LA_VALEUR b
    	FIN_SI
  	SI (c>max) ALORS
    	max PREND_LA_VALEUR c
    	FIN_SI
  	AFFICHER* "la maximum est"
  	AFFICHER* max
	FIN_ALGORITHME
	*/
#include<stdio.h>
int main()
{
	int a,b,c,max;
	printf("entrer la valeur de a\n");
	scanf("%d",&a);
	printf("entrer la valeur de b\n");
	scanf("%d",&b);
	printf("entrer la valeur de c\n");
	scanf("%d",&c);
	max=a;
	if(b>max)
	{
		max=b;
	}
	if(c>max)
	{ 
		max=c;
	}
	printf("le maximum est:\n");
	printf("%d\n",max);
	return(0);
}
