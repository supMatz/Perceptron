CC = gcc
CFLAGS = -std=c89 -Wall -Wextra -pedantic -O2
TARGET = perceptron
OBJS = main.o graph.o neuron.o points.o

$(TARGET) : $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS) -lm

main.o : main.c
	$(CC) $(CFLAGS) -c main.c 

graph.o: graph.c graph.h
	$(CC) $(CFLAGS) -c graph.c

neuron.o: neuron.c neuron.h
	$(CC) $(CFLAGS) -c neuron.c

points.o: points.c points.h
	$(CC) $(CFLAGS) -c points.c

clean:
	rm -f $(TARGET) $(OBJS)
