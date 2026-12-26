#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    while (cin >> n && n != 0) {
        int top = 1, north = 2, west = 3, south = 5, east = 4, bottom = 6;

        for (int i = 0; i < n; i++) {
            string z;
            cin >> z;

            if (z == "north") {
                int temp = top;
                top = south;
                south = bottom;
                bottom = north;
                north = temp;
            } else if (z == "south") {
                int temp = top;
                top = north;
                north = bottom;
                bottom = south;
                south = temp;
            } else if (z == "east") {
                int temp = top;
                top = west;
                west = bottom;
                bottom = east;
                east = temp;
            } else if (z == "west") {
                int temp = top;
                top = east;
                east = bottom;
                bottom = west;
                west = temp;
            }
        }

        cout << top << endl;
    }
}
