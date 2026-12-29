// Sort a vector using std::sort.
#include <iostream>
#include <vector>
#include <algorithm>
// using namespace std;
int main()
{
    std::vector<int> num = {1, 3, 5, 4, 2};
    std::sort(num.begin(), num.end());
    std::cout << "Sort is:";
    for (int i : num)
        std::cout << i << ", ";
    return 0;
}