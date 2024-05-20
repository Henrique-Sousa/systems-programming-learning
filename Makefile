CC = g++

sum: sum.cpp 

%.o: %.cpp
	$(CC) $^ -o $@

clean:
	$(RM) sum

.PHONY: clean
