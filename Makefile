CFLAGS = -Wall -Wextra

args.exe: args.o calc.o
	gcc args.o calc.o -o args.exe

args.o: args.c calc.h
	gcc $(CFLAGS) -c args.c -o args.o

calc.o: calc.c calc.h
	gcc $(CFLAGS) -c calc.c -o calc.o

.PHONY: clean

clean:
	rm -f args.o calc.o args.exe
