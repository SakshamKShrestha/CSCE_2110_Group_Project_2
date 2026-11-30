#include "../include/CampusGraph.h"
#include <iostream>
using namespace std;

int main() {
    CampusGraph graph;

    graph.loadBuildings("testdata/graph_ties/buildings.txt");
    graph.loadConnections("testdata/graph_ties/connections.txt");

    cout << "\n===== CUSTOM BFS TIE-BREAKING TEST =====\n";
    graph.displayGraph();
    graph.findShortestPath("A", "D");
    graph.displayConnectivityReport();

    return 0;
}
