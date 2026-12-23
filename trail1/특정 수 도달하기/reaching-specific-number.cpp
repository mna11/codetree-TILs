#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

int main() {
    // Please write your code here.
    vector<int> vector(10, 0);
    int i =0;
    while(i < 10)
    {
        cin >> vector[i];
        if(vector[i] >= 250)
        {
            vector[i] = 0;
            break;
        }
        ++i;
    }
    int result(0);
    for(int num : vector)
        result += num;
    float avg = (float)result / i;
    printf("%d %.1f", result, avg);
    
    return 0;
}