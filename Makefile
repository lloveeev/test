CC = gcc
HEADERS = functions.h

all: menu

menu: menu.o max.o min.o diff.o sum.o
	$(CC) menu.o max.o min.o diff.o sum.o -o menu

menu.o: menu.c $(HEADERS)
	$(CC) -c menu.c

max.o: max.c $(HEADERS)
	$(CC) -c max.c

min.o: min.c $(HEADERS)
	$(CC) -c min.c

diff.o: diff.c $(HEADERS)
	$(CC) -c diff.c

sum.o: sum.c $(HEADERS)
	$(CC) -c sum.c