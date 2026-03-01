#include "Span.hpp"

Span::Span(unsigned int N) : _N(N) {}
Span::Span(const Span &other) : _v(other._v), _N(other._N) {}
Span &Span::operator=(const Span &other) {
    if (this != &other) {
        _v = other._v;
        _N = other._N;
    }
    return *this;
}
Span::~Span() {}

void Span::addNumber(int n) {
    if (_v.size() >= _N)
        throw std::runtime_error("Span is full");
    _v.push_back(n);
}

unsigned int Span::shortestSpan() const {
    if (_v.size() < 2)
        throw std::runtime_error("Not enough numbers for span");
    std::vector<int> tmp(_v);
    std::sort(tmp.begin(), tmp.end());
    unsigned int minSpan = tmp[1] - tmp[0];
    for (size_t i = 1; i < tmp.size() - 1; ++i) {
        unsigned int span = tmp[i + 1] - tmp[i];
        if (span < minSpan) minSpan = span;
    }
    return minSpan;
}

unsigned int Span::longestSpan() const {
    if (_v.size() < 2)
        throw std::runtime_error("Not enough numbers for span");
    int maxVal = *std::max_element(_v.begin(), _v.end());
    int minVal = *std::min_element(_v.begin(), _v.end());
    return maxVal - minVal;
}
