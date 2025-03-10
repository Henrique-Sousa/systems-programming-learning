CC := g++

EXECS := sum sum2

all: $(EXECS)

clean:
	$(RM) $(EXECS) 

.PHONY: all clean
