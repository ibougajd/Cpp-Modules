#include "iter.hpp"

int main()
{
    int arr[3] = {0,1,2};
    iter(arr, 3, add<int>); 
    for(int i = 0;i < 3;i++)
        std::cout << arr[i];
}