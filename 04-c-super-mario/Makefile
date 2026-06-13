LDFLAGS = -lSDL2 -lSDL2_image -g
CFLAGS = -g
CC = gcc

all: clean game run 

game: main.o init_sdl.o sprite.o
	$(CC) $^ -o game $(LDFLAGS)

%.o: %.c
	$(CC) -c $^ -o $@ $(CFLAGS)

run:
	./game

clean:
	rm -f game && rm -f *.o

.PHONY: all run clean

