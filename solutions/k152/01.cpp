#include <iostream>

using namespace std;

int main()
{
  string fname, lname;

  cin >> fname >> lname;
  cout << "|" << fname << string(10 - fname.size(), ' ') << "|" << string(10 - lname.size(), ' ') << lname << "|";
}
