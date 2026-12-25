#include	<stdio.h>
int main ( ) {
	float vize, final, ortalama;
	
	printf ("vize:");
	scanf ("%f", &vize);

	printf ("final:");
	scanf ("%f", &final);
	
	ortalama=(vize*0.40)+(final*0.60);
	
	if (ortalama>85)
		printf("Notun AA \n");
	else if (ortalama>=70||ortalama<=84)
		printf("Notun BB \n");
	else if (ortalama>=50||ortalama<=69)
		printf("Notun CC \n");
	else if (ortalama<50)
		printf("Notun FF \n");
	else if (final<40)
		printf("Kaldi: FF \n");
}


