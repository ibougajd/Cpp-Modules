#include "PmergeMe.hpp"
#include <algorithm> // std::lower_bound

// ---------- VECTOR ----------
static void mergeInsertVector(std::vector<int> &v)
{
    if (v.size() <= 1)
        return;

    std::vector<int> sorted;
    std::vector<int> small;

    for (size_t i = 0; i + 1 < v.size(); i += 2)
    {
        if (v[i] < v[i + 1])
        {
            sorted.push_back(v[i + 1]);
            small.push_back(v[i]);
        }
        else
        {
            sorted.push_back(v[i]);
            small.push_back(v[i + 1]);
        }
    }
    if (v.size() % 2)
        small.push_back(v.back());

    mergeInsertVector(sorted);

    for (size_t i = 0; i < small.size(); ++i)
    {
        std::vector<int>::iterator it = std::lower_bound(sorted.begin(), sorted.end(), small[i]);
        sorted.insert(it, small[i]);
    }

    v = sorted;
}

void mergeInsertSortVector(std::vector<int> &v)
{
    mergeInsertVector(v);
}

// ---------- DEQUE ----------
static void mergeInsertDeque(std::deque<int> &d)
{
    if (d.size() <= 1)
        return;

    std::deque<int> sorted;
    std::deque<int> small;

    for (size_t i = 0; i + 1 < d.size(); i += 2)
    {
        if (d[i] < d[i + 1])
        {
            sorted.push_back(d[i + 1]);
            small.push_back(d[i]);
        }
        else
        {
            sorted.push_back(d[i]);
            small.push_back(d[i + 1]);
        }
    }
    if (d.size() % 2)
        small.push_back(d.back());

    mergeInsertDeque(sorted);

    for (size_t i = 0; i < small.size(); ++i)
    {
        std::deque<int>::iterator it = std::lower_bound(sorted.begin(), sorted.end(), small[i]);
        sorted.insert(it, small[i]);
    }

    d = sorted;
}

void mergeInsertSortDeque(std::deque<int> &d)
{
    mergeInsertDeque(d);
}
