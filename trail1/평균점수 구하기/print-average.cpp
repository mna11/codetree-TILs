#include <iostream>
using namespace std;

int main() {
    float f;
    float fSum{0};
    for (int i = 0; i < 8; ++i) {
        cin >> f;
        fSum += f;
    }

    cout.precision(1);
    cout << fixed;
    cout << fSum / 8.f;
    return 0;
}
