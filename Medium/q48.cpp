#include <iostream>
#include <vector>
using namespace std;

void rotateImage(vector<vector<int>> matrix, int n) {
    //int n = matrix.size();
        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                if (i != j) {
                    swap(matrix[i][j], matrix[j][i]);
                }
            }
        }
        for (int i = 0; i < n; i++) {
            int y = n;
            for (int j = i; j != y; j++) {
                swap(matrix[i][j], matrix[i][y]);
                y--;
            }
        }
        
        for (const auto& rows : matrix) {
            for (int values : rows) {
                cout << values << " ";
            }
            cout << endl;
        }
}

int main() {
    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int n = matrix.size();

    cout << "Original Matrix: " << '\n';
    for (const auto& row : matrix) {
        for (int values : row) {
            cout << values << " ";
        }
        cout << endl;
    }

    rotateImage(matrix, n);

    return 0;
}