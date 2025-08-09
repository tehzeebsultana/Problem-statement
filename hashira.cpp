
#include <iostream>
#include <string>
#include <sstream>
#include <map>
#include <cmath>

using namespace std;

// Function to convert a number from given base to decimal
int baseToDecimal(string value, int base) {
    int decimalValue = 0;
    int power = 1; // base^0

    for (int i = value.size() - 1; i >= 0; --i) {
        char c = value[i];
        int digit = (c >= '0' && c <= '9') ? (c - '0') : (c - 'A' + 10);
        decimalValue += digit * power;
        power *= base;
    }
    return decimalValue;
}

int main() {
    // Hardcoded sample JSON-like data (can be read from file or input stream)
    int n = 4, k = 3;

    // Map of (id -> pair(base, value))
    map<string, pair<int, string>> data;
    data["1"] = {10, "4"};
    data["2"] = {2, "111"};
    data["3"] = {10, "12"};
    data["6"] = {4, "213"};

    cout << "n = " << n << ", k = " << k << "\n";
    cout << "Converted decimal values and divisibility check:\n";

    for (auto &entry : data) {
        string key = entry.first;
        int base = entry.second.first;
        string value = entry.second.second;

        int decimalValue = baseToDecimal(value, base);

        cout << "Key " << key << ": " << decimalValue;
        if (decimalValue % k == 0)
            cout << " -> divisible by " << k << "\n";
        else
            cout << " -> not divisible by " << k << "\n";
    }

    return 0;
}
