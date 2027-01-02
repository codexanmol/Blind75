#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> maxSubArray(vector<int>& nums) {
    int n = nums.size();
    vector<vector<int>> result;
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            vector<int> subarr;
            for (int k = i; k <= j; k++) {
                subarr.push_back(nums[k]);
            }
            result.push_back(subarr);
        }
    }
    return result;
}

int main() {
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};

    for (const auto& arr : maxSubArray(nums)) {
        for (int val : arr) {
            cout << val << " ";
        }
        cout << endl;
    }
    
    return 0;
}