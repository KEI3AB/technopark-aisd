#pragma once

#include "IGraph.h"
#include <algorithm>

struct MatrixGraph: public IGraph {
public:
    MatrixGraph(int size);
    MatrixGraph(const IGraph &graph);

    void AddEdge(int from, int to) override;

    int VerticesCount() const override;

    std::vector<int> GetNextVertices(int vertex) const override;
    std::vector<int> GetPrevVertices(int vertex) const override;
private:
    std::vector<bool> matrix;
    int size;
};
