
#include "../include/CampusGraph.h"
#include <iostream>
using namespace std;

int main() {
    CampusGraph graph;

    cout << "===== WINDOWS LINE ENDING TEST =====\n";

    graph.loadBuildings("testdata/graph_windows/buildings.txt");
    graph.loadConnections("testdata/graph_windows/connections.txt");

    graph.displayGraph();
    graph.displayGraphCounts();

    cout << "\n===== CASE-INSENSITIVE BFS =====\n";
    graph.findReachableBuildings("  library  ");

    cout << "\n===== SHORTEST PATH =====\n";
    graph.findShortestPath("LIBRARY", "gym");

    graph.displayConnectivityReport();

    return 0;
}
