#pragma once

#include "IGraph.h"
#include <algorithm>
#include <utility>

struct ArcGraph: public IGraph {
public:
    ArcGraph(int size);
    ArcGraph(const IGraph &graph);

    void AddEdge(int from, int to) override;

    int VerticesCount() const override;

    std::vector<int> GetNextVertices(int vertex) const override;
    std::vector<int> GetPrevVertices(int vertex) const override;
private:
    std::vector<std::pair<int, int>> pairs;
    int size;
};
