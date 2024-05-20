CC := g++

EXECS := sum sum2

all: $(EXECS)

$(EXECS): %: %.cpp

%.o: %.cpp
	$(CC) $^ -o $@

clean:
	$(RM) $(EXECS) 

.PHONY: all clean
