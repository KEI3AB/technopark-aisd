#include "SetGraph.h"
#include <assert.h>

SetGraph::SetGraph(int _size) : size(_size), sets(_size) {}
SetGraph::SetGraph(const IGraph &graph) : size(graph.VerticesCount()), sets(graph.VerticesCount()) {
    for (int i = 0; i < size; ++i) {
        for (int num: graph.GetNextVertices(i))
            sets[i].insert(num);
    }
}

void SetGraph::AddEdge(int from, int to) {
    assert(0 <= from && from < size);
    assert(0 <= to && to < size);

    sets[from].insert(to);
}

int SetGraph::VerticesCount() const { return size; }

std::vector<int> SetGraph::GetNextVertices(int vertex) const {
    assert(0 <= vertex && vertex < size);

    std::vector<int> result(sets[vertex].begin(), sets[vertex].end());
    return result;
}
std::vector<int> SetGraph::GetPrevVertices(int vertex) const {
    assert(0 <= vertex && vertex < size);

    std::vector<int> result;
    for (int i = 0; i < size; ++i) { 
        if (sets[i].find(vertex) != sets[i].end())
            result.push_back(i);
    }
    return result;
}

