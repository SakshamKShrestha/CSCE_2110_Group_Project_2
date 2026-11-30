
#include "../include/CampusGraph.h"
#include <iostream>
using namespace std;

int main() {
    CampusGraph graph;

    cout << "===== INVALID GRAPH DATA TEST =====\n";

    graph.loadBuildings("testdata/graph_invalid/buildings.txt");
    graph.loadConnections("testdata/graph_invalid/connections.txt");

    graph.displayGraph();
    graph.displayGraphCounts();
    graph.displayConnectivityReport();

    return 0;
}
