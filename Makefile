LDFLAGS = -lSDL2 -lSDL2_image -g
CFLAGS = -g
CC = gcc

.PHONY: all
all: clean game run 

game: main.o init_sdl.o sprite.o
	$(CC) $^ -o game $(LDFLAGS)

%.o: %.c
	$(CC) -c $^ -o $@ $(CFLAGS)

.PHONY: run
run:
	./game

.PHONY: clean
clean:
	rm -f game && rm -f *.o
