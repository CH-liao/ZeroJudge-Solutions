#include <iostream>
#include <vector>
#include <iomanip>  // Provides setprecision to control decimal places
#include <sstream>  // Provides ostringstream for formatting output

using namespace std;

int main() {
    int n;
    cin >> n;  // Read the number of quizzes
    vector<int> scores(n);  // Create a vector for the quiz scores
    
    // Read each quiz score
    for (int i = 0; i < n; ++i) {
        cin >> scores[i];
    }
    
    // Compute the average score
    double sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += scores[i];
    }
    double average = sum / n;
    
    // Format the average with ostringstream before trimming trailing zeros
    ostringstream oss;
    oss << fixed << setprecision(2) << average;
    string result = oss.str();

    // Trim redundant zeros
    if (result.find('.') != string::npos) {
        // Remove trailing zeros after the decimal point
        result.erase(result.find_last_not_of('0') + 1);
        // Remove the decimal point if it is now the last character
        if (result.back() == '.') {
            result.pop_back();
        }
    }
    
    // Print the result
    cout << result << endl;

    return 0;
}
