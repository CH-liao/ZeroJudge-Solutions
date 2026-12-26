#include <iostream>
#include <cmath>

using namespace std;

int main()
{
  unsigned long long rabbits[64];
  unsigned long long spawn[64];
  int n = 0;

  rabbits[0] = 2;
  spawn[0] = 2;

  for (int i = 1; i < 63; i++)
  {
    spawn[i] = spawn[i - 1] * 2;
    rabbits[i] = spawn[i] + rabbits[i - 1] - (i >= 10 ? spawn[i - 10] : 0);
  }

  while (cin >> n)
  {
    cout << rabbits[n] << "\n";
  }
}
