CC = gcc
CFLAGS = -Wall -Wextra -I.


static
	$(CC) $(CFLAGS) -c mycalc.c -o mycalc.o
	ar rcs libmycalc.a mycalc.o
	$(CC) $(CFLAGS) lab3_body.c -L. -lmycalc -o nav_analisation.exe

clean
	del Q .o .a .dll .exe 2nul  rm -f .o .a .dll .exe

all static 

.PHONY all static clean

   