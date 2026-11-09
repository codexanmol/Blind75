#include <iostream>
#include <string>
#include <unordered_set>
#include <algorithm>
using namespace std;

int lengthOfLongestSubstring(string s) {
    unordered_set<char> charSet;
    int left = 0;
    int maxLen = 0;

    for (int right = 0; right < s.length(); ++right) {
        while (charSet.count(s[right]) > 0) {
            charSet.erase(s[left]);
            left++;
        }
    
        charSet.insert(s[right]);
        
        maxLen = max(maxLen, (int)charSet.size());
    }

    return maxLen;
}

int main() {
    string s = "abcabcbb";

    cout << lengthOfLongestSubstring(s);

    return 0;
}