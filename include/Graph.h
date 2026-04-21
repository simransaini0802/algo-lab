#ifndef GRAPH_H
#define GRAPH_H

#include <vector>

class Graph {
public:
    Graph(int nodes);
    void addEdge(int u, int v);
    bool checkFraudPath(int start, int end) const;

private:
    int nodes;
    std::vector<std::vector<int>> adjList;
    bool dfs(int current, int target, std::vector<bool>& visited) const;
};

#endif