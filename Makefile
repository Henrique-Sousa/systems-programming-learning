LDFLAGS = -lSDL2 -lSDL2_image -g
CFLAGS = -g
CC = gcc

game: main.o init_sdl.o sprite.o
	$(CC) $^ -o game $(LDFLAGS)

*.o: *.c
	$(CC) -c $^ $(CFLAGS)

clean:
	rm game && rm *.o
