
#include "../include/CampusGraph.h"
#include <iostream>
using namespace std;

int main() {
    CampusGraph graph;

    cout << "===== EMPTY GRAPH TEST =====\n";

    graph.loadBuildings("testdata/graph_empty/buildings.txt");
    graph.loadConnections("testdata/graph_empty/connections.txt");

    graph.displayGraph();
    graph.displayGraphCounts();
    graph.findReachableBuildings("Library");
    graph.findShortestPath("Library", "Gym");
    graph.displayConnectivityReport();

    return 0;
}
