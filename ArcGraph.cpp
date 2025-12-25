#include "ArcGraph.h"
#include <assert.h>

ArcGraph::ArcGraph(int _size) : size(_size) {}
ArcGraph::ArcGraph(const IGraph &graph) : size(graph.VerticesCount()) {
    for (int i = 0; i < size; ++i) {
        for (int num: graph.GetNextVertices(i))
            pairs.push_back({i, num});
    }
}

void ArcGraph::AddEdge(int from, int to) {
    assert(0 <= from && from < size);
    assert(0 <= to && to < size);

    std::pair<int, int> edge = {from, to};
    pairs.insert(std::lower_bound(pairs.begin(), pairs.end(), edge), edge);
}

int ArcGraph::VerticesCount() const { return size; }

std::vector<int> ArcGraph::GetNextVertices(int vertex) const {
    assert(0 <= vertex && vertex < size);

    std::vector<int> result;
    for (int i = 0; i < pairs.size(); ++i) { 
        if (pairs[i].first > vertex)
            break;

        if (pairs[i].first == vertex)
            result.push_back(pairs[i].second);
    }
    return result;
}
std::vector<int> ArcGraph::GetPrevVertices(int vertex) const {
    assert(0 <= vertex && vertex < size);

    std::vector<int> result;
    for (int i = 0; i < pairs.size(); ++i) { 
        if (pairs[i].second == vertex)
            result.push_back(pairs[i].first);
    }
    return result;
}

