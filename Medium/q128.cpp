#include <iostream>
#include <vector>
#include <unordered_set>
#include <algorithm>
using namespace std;

class Solution {
    public:
        int longestConsecutive(vector<int>& nums) {
            if (nums.empty()) return 0;

            unordered_set<int> numSet(nums.begin(), nums.end());
            int longestStreak = 0;

            for (int num : numSet) {
                if (!numSet.contains(num - 1)) {
                    int currentNum = num;
                    int currentStreak = 1;

                    while (numSet.contains(currentNum + 1)) {
                        currentNum += 1;
                        currentStreak += 1;
                    }

                    longestStreak = max(longestStreak, currentStreak);
                }
            }
            return longestStreak;
        }
};

int main() {
    vector<int> nums = {100, 4, 200, 1, 3, 2};
    
    Solution sol;
    int result = sol.longestConsecutive(nums);

    cout << "Longest sequence length: " << result << endl;

    return 0;
}