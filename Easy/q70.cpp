#include <iostream>
using namespace std;

int climbStairs(int n) {
    if (n <= 2) {
        return n;
    }

    int twoStepBack = 1; // Ways to reach step i - 2
    int oneStepBack = 2; // Ways to reach step i - 1

    for (int i = 3; i <= n; i++) {
        int current = twoStepBack + oneStepBack;
        twoStepBack = oneStepBack;
        oneStepBack = current;
    }

    return oneStepBack;
}

int main() {
    int n = 4;

    cout << climbStairs(n);

    return 0;
}