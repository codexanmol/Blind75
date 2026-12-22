#include <iostream>
using namespace std;

int expand(string& s, int left, int right) {
    int count = 0;
    while (left >= 0 && right < s.size() && s[left] == s[right]) {
        count++;
        left--;
        right++;
    }
    return count;
}

int countSubstring(string& s, int n) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        count += expand(s, i, i);
        count += expand(s, i, i+1);
    }
    return count;
}


int main() {
    string s = "abc";
    int n = s.size();

    cout << countSubstring(s, n);

    return 0;
}