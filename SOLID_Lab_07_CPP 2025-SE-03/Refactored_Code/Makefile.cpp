# Is Makefile sy program compile aur run hota hai.

CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

all: main

main: main.cpp
	$(CXX) $(CXXFLAGS) main.cpp -o main

run: main
	./main

clean:
	rm -f main
