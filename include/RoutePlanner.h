#ifndef ROUTE_PLANNER_H
#define ROUTE_PLANNER_H
#include <string>
#include <vector>

struct Road {
    int destination;
    double distance;
};

class RoutePlanner {
public:
    int addLocation(const std::string& name);
    void addRoad(const std::string& from, const std::string& to, double distance);
    bool shortestRoute(const std::string& start, const std::string& finish, std::vector<std::string>& route, double& totalDistance) const;
    std::vector<std::string> getLocations() const;
private:
    std::vector<std::string> locations;
    std::vector<std::vector<Road>> roads;
    int findLocation(const std::string& name) const;
};
#endif
