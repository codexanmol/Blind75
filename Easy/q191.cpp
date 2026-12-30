#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string decimalToBinaryConversion(int decimalValue) {
    if (decimalValue == 0) return "0";

    string binaryValue;
    while(decimalValue > 0) {
        int temp = decimalValue % 2;
        decimalValue /= 2;
        binaryValue.push_back(char('0' + temp));
    }
    reverse(binaryValue.begin(), binaryValue.end());

    return binaryValue;
}

int hammingWeight(int decimalValue) {
    string binaryValue = decimalToBinaryConversion(decimalValue);

    int count = 0;
    for (int i = 0; i < binaryValue.size(); i++) {
        if (binaryValue[i] == '1') {
            count++;
        }
    }
    return count;
}


int main() {
    int decimalValue = 11;

    cout << hammingWeight(decimalValue);

    return 0;
}