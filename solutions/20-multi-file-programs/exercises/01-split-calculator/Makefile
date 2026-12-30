CC = cc
CFLAGS = -std=c11 -Wall -Wextra -g

stats: main.o stats.o
	$(CC) $(CFLAGS) -o stats main.o stats.o

main.o: main.c stats.h
	$(CC) $(CFLAGS) -c main.c

stats.o: stats.c stats.h
	$(CC) $(CFLAGS) -c stats.c

clean:
	rm -f stats *.o
