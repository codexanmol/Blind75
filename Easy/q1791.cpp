#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int findCenter1(vector<vector<int>>& edges, int& n) {
    unordered_map<int, int> degree;

    for (auto& vec : edges) {
        int u = vec[0];
        int v = vec[1];

        degree[u]++;
        degree[v]++;
    }
    for (auto& it : degree) {
        if (it.second == n) {
            return it.first;
        }
    }
    return -1;
}

int findCenter2(vector<vector<int>>& edges, int& n) {
    vector<int> first_sub_arr  = edges[0];
    vector<int> second_sub_arr = edges[1];

    if (first_sub_arr[0] == second_sub_arr[0] || first_sub_arr[0] == second_sub_arr[1]) {
        return first_sub_arr[0];
    }

    return first_sub_arr[1];

}

int main() {
    vector<vector<int>> edges = {{1,2}, {2, 3}, {4, 2}};
    int n = edges.size();

   // cout << findCenter1(edges, n);
    cout << findCenter2(edges, n);
    
    return 0;
}