#include <iostream>
#include <unistd.h>
#include <ctime>

using namespace std;

int main()
{
  time_t now = time(NULL);
  tm *localTime = localtime(&now);

  int start = (__TIME__[6] - '0') * 10 + __TIME__[7] - '0';
  int elapsed = (localTime->tm_sec - start + 60) % 60;
  int step = elapsed / 9;
  if (step < 4) sleep(3 - elapsed % 3);

  if (step == 0)
  {
    cout << "Hello, World!";
  }
  else if (step == 1)
  {
    cout << "hello, world";
  }
  else if (step == 2)
  {
    cout << "Halo, word!!!";
  }
  else if (step == 3)
  {
    cout << "\344\270\226\347\225\214\357\274\214\346\202\250\345\245\275\357\274\201";
  }
  else if (step == 4)
  {
    cout << "https://zerojudge.tw/ShowProblem?problemid=a001";
  }
}
