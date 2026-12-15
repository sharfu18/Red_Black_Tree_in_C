CC = gcc
CFLAGS = -Wall -Wextra -g

OBJS = main.o rbtree.o insert.o delete.o search.o

redblack: $(OBJS)
	$(CC) $(CFLAGS) -o redblack $(OBJS)

main.o: main.c rbtree.h
	$(CC) $(CFLAGS) -c main.c

rbtree.o: rbtree.c rbtree.h
	$(CC) $(CFLAGS) -c rbtree.c

insert.o: insert.c rbtree.h
	$(CC) $(CFLAGS) -c insert.c

delete.o: delete.c rbtree.h
	$(CC) $(CFLAGS) -c delete.c

search.o: search.c rbtree.h
	$(CC) $(CFLAGS) -c search.c

clean:
	rm -f *.o redblack
