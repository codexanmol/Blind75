#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

vector<vector<string>> groupAnagrams(vector<string>& strs) {
    int n = strs.size();
    vector<vector<string>> result;
    unordered_map<string, vector<string>> mp;

    for (int i = 0; i < n; i++) {
        string temp = strs[i];
        sort(begin(temp), end(temp));
        mp[temp].push_back(strs[i]);
    }
    for (auto x : mp) {
        result.push_back(x.second);
    }
    return result;
}

int main() {
    vector<string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};
    vector<vector<string>> result = groupAnagrams(strs);

    for (const auto& group : result) {
        for (const string& str : group) {
            cout << str << " ";
        }
    }
    cout << endl;

    return 0;
}