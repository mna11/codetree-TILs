#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdint>

using namespace std;

int main() {
    vector<char> vecC{};
    vecC.resize(10);

    for(int32_t i = 0; i < 10; ++i)
    {
        cin >> vecC[i];
    }

    for(int32_t i = 9; i >= 0; --i)
    {
        cout << vecC[i];
    }

    return 0;
}