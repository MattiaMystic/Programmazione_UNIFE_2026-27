figura: main.o figura.o
	gcc -o figura -g main.o figura.o

figura.o: figura.c figura.h
	gcc -c -g figura.c

main.o: main.c figura.h
	gcc -c -g main.c 