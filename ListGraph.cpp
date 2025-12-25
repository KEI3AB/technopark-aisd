#include "ListGraph.h"
#include <assert.h>

ListGraph::ListGraph(int size) : input(size), output(size) {}
ListGraph::ListGraph(const IGraph &graph) {
    input.resize(graph.VerticesCount());
    output.resize(graph.VerticesCount());

    for (int i = 0; i < graph.VerticesCount(); ++i) {
        input[i] = graph.GetPrevVertices(i);
        output[i] = graph.GetNextVertices(i);
    }
}

void ListGraph::AddEdge(int from, int to) {
    assert(0 <= from && from < input.size());
    assert(0 <= to && to < input.size());

    output[from].insert(std::lower_bound(output[from].begin(), output[from].end(), to), to);
    input[to].insert(std::lower_bound(input[to].begin(), input[to].end(), from), from);
}

int ListGraph::VerticesCount() const { return input.size(); }

std::vector<int> ListGraph::GetNextVertices(int vertex) const {
    assert(0 <= vertex && vertex < input.size());
    return output[vertex];
}
std::vector<int> ListGraph::GetPrevVertices(int vertex) const {
    assert(0 <= vertex && vertex < input.size());
    return input[vertex];
}

