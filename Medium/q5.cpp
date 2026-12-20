#include <iostream>
using namespace std;

string longestPalindrome(const string& s, int n) {
    int start = 0;
    int maxLen = 1;

    for (int i = 0; i < n; i++) {
        // odd length palindrome (racecar)
        int left = i;
        int right = i;
        while (left >= 0 && right <= n && s[left] == s[right]) {
            // update start and length if longer
            if (right - left + 1 > maxLen) { 
                start = left;
                maxLen = right - left + 1;
            }
            left--, right++;
        }
        // even length palindrome (baab)
        left = i, right = i+1;
        while (left >= 0 && right <= n && s[left] == s[right]) {
            if (right - left + 1 > maxLen) {
                start = left;
                maxLen = right - left + 1;
            }
            left--, right++;
        }
    }
    return s.substr(start, maxLen);
}

int main() {
    string s = "racecar";
    int n = s.size();

    cout << longestPalindrome(s, n);

    return 0;
}