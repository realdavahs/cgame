build:
	gcc main.c $(shell pkg-config --cflags sdl3) $(shell pkg-config --libs sdl3) -lm -o cgame

run:
	./cgame