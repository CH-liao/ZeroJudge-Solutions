#include <iostream>
#include <vector>
#include <iomanip>
#include <sstream>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> scores(n);
    
    for (int i = 0; i < n; ++i) {
        cin >> scores[i];
    }
    
    double sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += scores[i];
    }
    double average = sum / n;
    
    // Round to two places before trimming trailing zeros.
    ostringstream oss;
    oss << fixed << setprecision(2) << average;
    string result = oss.str();

    if (result.find('.') != string::npos) {
        result.erase(result.find_last_not_of('0') + 1);
        if (result.back() == '.') {
            result.pop_back();
        }
    }
    
    cout << result << endl;

    return 0;
}
