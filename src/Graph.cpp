#include "Graph.h"

Graph::Graph(int nodes)
    : nodes(nodes), adjList(nodes) {}

void Graph::addEdge(int u, int v) {
    if (u >= 0 && u < nodes && v >= 0 && v < nodes) {
        adjList[u].push_back(v);
    }
}

bool Graph::dfs(int current, int target, std::vector<bool>& visited) const {
    if (current == target) {
        return true;
    }
    visited[current] = true;
    for (int neighbor : adjList[current]) {
        if (!visited[neighbor] && dfs(neighbor, target, visited)) {
            return true;
        }
    }
    return false;
}

bool Graph::checkFraudPath(int start, int end) const {
    if (start < 0 || start >= nodes || end < 0 || end >= nodes) {
        return false;
    }
    std::vector<bool> visited(nodes, false);
    return dfs(start, end, visited);
}
