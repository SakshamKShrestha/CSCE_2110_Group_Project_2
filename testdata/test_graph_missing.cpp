
#include "../include/CampusGraph.h"
#include <iostream>
using namespace std;

int main() {
    CampusGraph graph;

    cout << "===== MISSING FILE TEST =====\n";

    graph.loadBuildings("testdata/nonexistent/buildings.txt");
    graph.loadConnections("testdata/nonexistent/connections.txt");

    graph.displayGraph();
    graph.displayGraphCounts();
    graph.displayConnectivityReport();

    cout << "\nTest completed without crashing.\n";
    return 0;
}
