CXX ?= g++
CXXFLAGS ?= -std=c++17 -Wall -Wextra -O2

.PHONY: all clean

all: heart

heart: main.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

clean:
	rm -f heart main.exe
