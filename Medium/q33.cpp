#include <iostream>
#include <vector>
using namespace std;

int search(vector<int>& nums, int n, int target) {
    int st = 0, end = n - 1;
    
    while (st <= end) {
        // When mid is the target element
        int mid = st + (end - st) / 2;
        if (nums[mid] == target) {
            return mid;
        }
        // Left Sorted
        if (nums[st] <= nums[mid]) {
            if (nums[st] <= target && target <= nums[mid]) {
                end = mid - 1;
            } else {
                st = mid + 1;
            }
        // Right Sorted
        } else { 
            if (nums[mid] <= target && target <= nums[end]) {
                st = mid + 1;
            } else {
                end = mid - 1;
            }
        }
    }

    return -1;
}

int main() {
    vector<int> nums = {4,5,6,7,0,1,2};
    int target = 0;
    int n = nums.size();

    cout << search(nums, n, target);

    return 0;
}