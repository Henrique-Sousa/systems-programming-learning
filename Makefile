CFLAGS = -lSDL2 -lSDL2_image
CC = gcc

game: 1.o init_sdl.o
	$(CC) $^ -o game $(CFLAGS)

*.o: *.c
	$(CC) -c $^ $(CFLAGS)
