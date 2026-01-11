#include <stddef.h>

// Corpo della funzione

size_t conta_spazi(const char *s){

	// Dichiarazione variabile

	size_t n_spazi = 0;
	
	// Algoritmo

	while (*s != '\0'){
		if(*s == ' '){
			n_spazi++;

		}

		s++;

	}

	return n_spazi;

}


