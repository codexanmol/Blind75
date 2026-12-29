#include <iostream>
#include <vector>
using namespace std;

int maxArea(vector<int> height) {
    int left = 0;
    int right = static_cast<int>(height.size()) - 1;
    int best = 0;

    while (left < right) {
        int width = right - left;
        int area = min(height[left], height[right]) * width;
        
        best = max(best, area);

        if (height[left] < height[right]) {
            ++left;
        } else {
            --right;
        }
    }

    return best;
}

int main() {
    vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};

    cout << maxArea(height);

    return 0;
}