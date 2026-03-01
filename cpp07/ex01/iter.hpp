#ifndef ITER_HPP
#define ITER_HPP
#include <iostream>

template <class F>
void add(F &c)
{
    c++;
}
template <class T, class F>
void iter(T* arr, int n, F func)
{
    for(int i = 0; i < n; i++)
        func(arr[i]);
}
#endif
//test
