#pragma once

#include "IGraph.h"
#include <algorithm>

struct ListGraph: public IGraph {
public:
    ListGraph(int size);
    ListGraph(const IGraph &graph);

    void AddEdge(int from, int to) override;

    int VerticesCount() const override;

    std::vector<int> GetNextVertices(int vertex) const override;
    std::vector<int> GetPrevVertices(int vertex) const override;
private:
    std::vector<std::vector<int>> input;  // Узлы, которые входят в данный узел
    std::vector<std::vector<int>> output; // Узлы, в которые входит данный узел
};
