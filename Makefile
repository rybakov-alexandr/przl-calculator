CFLAGS = -Wall -Wextra

args.exe: args.o calc.o
	gcc args.o calc.o -o args.exe

args.o: args.c calc.h
	gcc $(CFLAGS) -c args.c -o args.o

calc.o: calc.c calc.h
	gcc $(CFLAGS) -c calc.c -o calc.o

.PHONY: clean run

clean:
	rm -f args.o calc.o args.exe

run: args.exe
	./args.exe 41 + 33 111 - 8 22 '*' 5 221 % 111 100 + 13 -k 2
