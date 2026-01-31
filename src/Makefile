CXX = clang++
CXXFLAGS = -std=c++17 -Wall

all: main.o bitboards.o
	$(CXX) $(CXXFLAGS) $^ -o cheng

main.o: main.cpp bitboards.o bitboards.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

bitboards.o: bitboards.cpp bitboards.h
	$(CXX) $(CXXFLAGS) -c $< -o $@
	

