Persone: main.o persone.o
	gcc -g -o Persone main.o persone.o

persone.o: persone.c persone.h
	gcc -c -g persone.c

main.o: main.c persone.h
	gcc -c -g main.c
