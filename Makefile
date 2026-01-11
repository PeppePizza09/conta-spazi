all: main

main: main.o conta-spazi.o

	gcc -o main main.o conta-spazi.o

main.o: main.c conta-spazi.h

	gcc -c -o main.o main.c

conta-spazi.o: conta-spazi.c conta-spazi.h

	gcc -c -o conta-spazi.o conta-spazi.c

clean: main main.o conta-spazi.o

	rm main main.o conta-spazi.o


