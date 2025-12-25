#include "MatrixGraph.h"
#include <assert.h>

MatrixGraph::MatrixGraph(int _size) : size(_size), matrix(_size * _size, false) {} // раскатываю матрицу в строку
MatrixGraph::MatrixGraph(const IGraph &graph) : size(graph.VerticesCount()) {
    matrix.resize(size * size);

    for (int i = 0; i < size; ++i) {
        for (int num: graph.GetNextVertices(i))
            matrix[size * i + num] = true;
    }
}

void MatrixGraph::AddEdge(int from, int to) {
    assert(0 <= from && from < size);
    assert(0 <= to && to < size);

    matrix[size * from + to] = true;
}

int MatrixGraph::VerticesCount() const { return size; }

std::vector<int> MatrixGraph::GetNextVertices(int vertex) const {
    assert(0 <= vertex && vertex < size);

    std::vector<int> result;
    for (int i = 0; i < size; ++i) { 
        if (matrix[size * vertex + i])
            result.push_back(i);
    }
    return result;
}
std::vector<int> MatrixGraph::GetPrevVertices(int vertex) const {
    assert(0 <= vertex && vertex < size);

    std::vector<int> result;
    for (int i = 0; i < size; ++i) { 
        if (matrix[size * i + vertex])
            result.push_back(i);
    }
    return result;
}

