#include <stdio.h>
#include "conta-spazi.h"

int main(void){
	
	// Algoritmo

	char *test = "Ciao proviamo a contare gli spazi ";
	size_t n_spazi = conta_spazi(test);
	printf("%s\n", test);
	printf("Il numero degli spazi e\': %ld\n ", n_spazi);
	return 0;

}


