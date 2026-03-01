#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <algorithm>
#include <exception>
#include <iterator>

class Span {
private:
    std::vector<int> _v;
    unsigned int _N;

public:
    Span(unsigned int N);
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();

    void addNumber(int n);
    template <typename InputIt>
    void addNumber(InputIt begin, InputIt end) {
        if (_v.size() + std::distance(begin, end) > _N)
            throw std::runtime_error("Exceed maximum Span size");
        _v.insert(_v.end(), begin, end);
    }

    unsigned int shortestSpan() const;
    unsigned int longestSpan() const;
};

#endif
