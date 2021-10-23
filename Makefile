LDFLAGS = -lSDL2 -lSDL2_image
CC = gcc

game: main.o init_sdl.o sprite.o
	$(CC) $^ -o game $(LDFLAGS)

*.o: *.c
	$(CC) -c $^
