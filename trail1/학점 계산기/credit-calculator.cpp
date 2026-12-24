#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int N{0};
    float arr[5];
    float fSum{0.f};
    cin >> N;

    for (int i = 0; i < N; ++i) {
        cin >> arr[i];
        fSum += arr[i];
    }


    float fAvg = fSum / N;
    cout << fixed;
    cout.precision(1);
    cout << fAvg << endl;

    if (fAvg >= 4.f)
        cout << "Perfect";
    else if (fAvg >= 3.f)
        cout << "Good";
    else
        cout << "Poor";

    return 0;
}
