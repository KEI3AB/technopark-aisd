#include "ListGraph.h"
#include "MatrixGraph.h"
#include "SetGraph.h"
#include "ArcGraph.h"
#include <iostream>
#include <queue>

void BFS(const IGraph *graph) {
    std::vector<bool> visited(graph->VerticesCount(), false);

    for (int i = 0; i < graph->VerticesCount(); ++i) {
        if (visited[i] == true) continue;

        std::queue<int> Q;
        visited[i] = true;
        Q.push(i);

        while(!Q.empty()) {
            int vertex = Q.front();
            Q.pop();
            std::cout << vertex << ' ';

            for (int num: graph->GetNextVertices(vertex)) {
                if (visited[num] == true) continue;
                visited[num] = true;
                Q.push(num);
            }
        }
    }

    std::cout << '\n';
}

void dfs(int u, const IGraph *&graph, std::vector<bool>& visited) {
    std::cout << u << ' ';
    visited[u] = true;
    for (int v: graph->GetNextVertices(u))
        if (!visited[v])
            dfs(v, graph, visited);
}

void DFS(const IGraph *graph) {
    std::vector<bool> visited(graph->VerticesCount(), false);
    for (int i = 0; i < graph->VerticesCount(); ++i) {
        if (!visited[i]) {
            dfs(i, graph, visited);
        }
    }
    std::cout << '\n';
}

int main() {
    ListGraph *graph = new ListGraph(7);
    graph->AddEdge(0, 1);
    graph->AddEdge(0, 5);

    graph->AddEdge(1, 2);
    graph->AddEdge(1, 3);
    graph->AddEdge(1, 5);
    graph->AddEdge(1, 6);

    graph->AddEdge(3, 2);
    graph->AddEdge(3, 4);
    graph->AddEdge(3, 6);

    graph->AddEdge(5, 4);
    graph->AddEdge(5, 6);

    graph->AddEdge(6, 4);

    BFS(graph);
    DFS(graph);
    std::cout << '\n';

    MatrixGraph *graph2 = new MatrixGraph(*graph);

    BFS(graph2);
    DFS(graph2);
    std::cout << '\n';

    SetGraph *graph3 = new SetGraph(*graph);

    BFS(graph3);
    DFS(graph3);
    std::cout << '\n';

    ArcGraph *graph4 = new ArcGraph(*graph);

    BFS(graph4);
    DFS(graph4);

    delete graph;
    delete graph2;
    delete graph3;
    delete graph4;
    return 0;
}