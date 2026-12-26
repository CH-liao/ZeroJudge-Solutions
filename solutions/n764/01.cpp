#include <bits/stdc++.h>
using namespace std;

int main() {
    unordered_map<string, string> dict;  // Store the dictionary entries
    string line;

    // Read the dictionary entries
    while (getline(cin, line) && !line.empty()) {
        istringstream iss(line);
        string english, foreign;
        iss >> english >> foreign;
        dict[foreign] = english;  // Use the foreign word as the key and the English word as the value
    }

    // Read and translate the message
    while (getline(cin, line) && !line.empty()) {
        if (dict.find(line) != dict.end()) {
            cout << dict[line] << endl;  // Found the English translation
        } else {
            cout << "eh" << endl;  // Foreign word missing from the dictionary
        }
    }

    return 0;
}
