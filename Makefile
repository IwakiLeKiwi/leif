CC = gcc
CFLAGS = -g -std=c17 -I./include -I./vendor -L./lib

TARGET = build/leif.exe
LIB = -lGLEW32 -lopengl32 -lglfw3 -lgdi32 -lcglm

SOURCES = src/*.c examples/*.c

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CC) $(CFLAGS) $(SOURCES) ${LIB} -o $(TARGET)