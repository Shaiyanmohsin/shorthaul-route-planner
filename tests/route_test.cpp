#include "RoutePlanner.h"
#include <cassert>
#include <cmath>
#include <vector>

int main() {
    RoutePlanner planner;
    planner.addRoad("A", "B", 10);
    planner.addRoad("A", "C", 3);
    planner.addRoad("C", "B", 2);
    planner.addRoad("B", "D", 4);
    std::vector<std::string> route;
    double distance = 0;
    assert(planner.shortestRoute("A", "D", route, distance));
    assert(std::fabs(distance - 9.0) < 0.001);
    assert(route.size() == 4);
    assert(!planner.shortestRoute("A", "Missing", route, distance));
    return 0;
}
