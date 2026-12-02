#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdint>

using namespace std;

int main() {
    // Please write your code here.
    vector<int> v{};
    v.resize(10);
    for (uint32_t i = 0; i < 10; ++i) {
        cin >> v[i];
    }
    int32_t iSum{0};
    for_each(v.begin(), v.end(), [&iSum](auto& i) {
        iSum += i;
    });

    cout << iSum << endl;
    return 0;
}
