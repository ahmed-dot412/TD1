	/*VARIABLES
	  A EST_DU_TYPE NOMBRE
	  B EST_DU_TYPE NOMBRE
	DEBUT_ALGORITHME
	  LIRE A
	  LIRE B
	  TANT_QUE (A > B) FAIRE
	    DEBUT_TANT_QUE
	    SI (A>B) ALORS
	      DEBUT_SI
	      A PREND_LA_VALEUR A-B
	      FIN_SI
	      SINON
	        DEBUT_SINON
	        B PREND_LA_VALEUR B-A
	        FIN_SINON
	    FIN_TANT_QUE
	  AFFICHER* "le pgcd est"
	  AFFICHER* A
	FIN_ALGORITHME
	*/
#include<stdio.h>
int main()
{
	int A,B;
	printf("entrer la valeur de A\n");
	scanf("%d",&A);
	printf("entrer la valeur de B\n");
	scanf("%d",&B);
		if(A>B)
		{
			A=A-B;
		}
		else
		{
			B=B-A;
		}
	printf("le pgcd est:\n");
	printf("%d\n",A);
	return(0);
}
		
		
		
		
		
		
