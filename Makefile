CC = gcc

all: menu

menu: menu.o max.o min.o diff.o sum.o
	$(CC) menu.o max.o min.o diff.o sum.o -o menu

menu.o: menu.c max.h min.h diff.h sum.h
	$(CC) -c menu.c

max.o: max.c max.h
	$(CC) -c max.c

min.o: min.c min.h
	$(CC) -c min.c

diff.o: diff.c diff.h max.h min.h
	$(CC) -c diff.c

sum.o: sum.c sum.h
	$(CC) -c sum.c