#include "RoutePlanner.h"
#include <functional>
#include <limits>
#include <queue>
#include <algorithm>

int RoutePlanner::findLocation(const std::string& name) const {
    for (std::size_t i = 0; i < locations.size(); ++i) {
        if (locations[i] == name) return static_cast<int>(i);
    }
    return -1;
}

int RoutePlanner::addLocation(const std::string& name) {
    if (name.empty()) return -1;
    int existing = findLocation(name);
    if (existing >= 0) return existing;
    locations.push_back(name);
    roads.emplace_back();
    return static_cast<int>(locations.size() - 1);
}

void RoutePlanner::addRoad(const std::string& from, const std::string& to, double distance) {
    if (distance <= 0) return;
    int a = addLocation(from);
    int b = addLocation(to);
    if (a < 0 || b < 0 || a == b) return;
    roads[a].push_back({b, distance});
    roads[b].push_back({a, distance});
}

bool RoutePlanner::shortestRoute(const std::string& start, const std::string& finish, std::vector<std::string>& route, double& totalDistance) const {
    int source = findLocation(start);
    int target = findLocation(finish);
    route.clear();
    totalDistance = 0;
    if (source < 0 || target < 0) return false;

    const double infinity = std::numeric_limits<double>::infinity();
    std::vector<double> distance(locations.size(), infinity);
    std::vector<int> previous(locations.size(), -1);
    using State = std::pair<double, int>;
    std::priority_queue<State, std::vector<State>, std::greater<State>> pending;
    distance[source] = 0;
    pending.push({0, source});

    while (!pending.empty()) {
        auto [currentDistance, current] = pending.top();
        pending.pop();
        if (currentDistance != distance[current]) continue;
        if (current == target) break;
        for (const Road& road : roads[current]) {
            double candidate = currentDistance + road.distance;
            if (candidate < distance[road.destination]) {
                distance[road.destination] = candidate;
                previous[road.destination] = current;
                pending.push({candidate, road.destination});
            }
        }
    }

    if (distance[target] == infinity) return false;
    for (int current = target; current != -1; current = previous[current]) route.push_back(locations[current]);
    std::reverse(route.begin(), route.end());
    totalDistance = distance[target];
    return true;
}

std::vector<std::string> RoutePlanner::getLocations() const {
    return locations;
}
