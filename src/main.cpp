#include "RoutePlanner.h"
#include <iomanip>
#include <iostream>
#include <vector>

int main() {
    RoutePlanner planner;
    planner.addRoad("Warehouse", "City Centre", 8.5);
    planner.addRoad("Warehouse", "North Market", 12.0);
    planner.addRoad("City Centre", "North Market", 4.0);
    planner.addRoad("City Centre", "Airport", 15.0);
    planner.addRoad("North Market", "Airport", 7.5);
    planner.addRoad("North Market", "East Town", 5.0);
    planner.addRoad("East Town", "Airport", 6.0);

    std::cout << "ShortHaul Delivery Route Planner\n";
    std::cout << "Available locations:\n";
    for (const auto& location : planner.getLocations()) std::cout << "- " << location << '\n';

    std::string start;
    std::string finish;
    std::cout << "\nStarting location: ";
    std::getline(std::cin, start);
    std::cout << "Destination: ";
    std::getline(std::cin, finish);

    std::vector<std::string> route;
    double distance = 0;
    if (!planner.shortestRoute(start, finish, route, distance)) {
        std::cout << "A route could not be found. Check the location names.\n";
        return 1;
    }

    std::cout << "\nRecommended route: ";
    for (std::size_t i = 0; i < route.size(); ++i) {
        if (i) std::cout << " -> ";
        std::cout << route[i];
    }
    std::cout << "\nTotal distance: " << std::fixed << std::setprecision(1) << distance << " km\n";
    return 0;
}
