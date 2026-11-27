CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic -Iinclude

all: shorthaul

shorthaul: src/main.cpp src/RoutePlanner.cpp include/RoutePlanner.h
	$(CXX) $(CXXFLAGS) src/main.cpp src/RoutePlanner.cpp -o shorthaul

test: tests/route_test.cpp src/RoutePlanner.cpp include/RoutePlanner.h
	$(CXX) $(CXXFLAGS) tests/route_test.cpp src/RoutePlanner.cpp -o route_test
	./route_test

clean:
	rm -f shorthaul route_test
