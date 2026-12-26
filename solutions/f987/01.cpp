#include <iostream>
#include <unistd.h>
#include <ctime>

using namespace std;

int main()
{
  time_t now = time(NULL);
  tm *localTime = localtime(&now);

  sleep(10);

  if (localTime->tm_sec / 10 == 0)
  {
    cout << "Hello, World!";
  }
  else if (localTime->tm_sec / 10 == 1)
  {
    cout << "hello, world";
  }
  else if (localTime->tm_sec / 10 == 2)
  {
    cout << "Halo, word!!!";
  }
  else if (localTime->tm_sec / 10 == 3)
  {
    cout << "\344\270\226\347\225\214\357\274\214\346\202\250\345\245\275\357\274\201";
  }
  else if (localTime->tm_sec / 10 == 4)
  {
    cout << "https://zerojudge.tw/ShowProblem?problemid=a001";
  }
}

// # Note
// Submit when the computer clock shows 0 to 10 seconds past the minute.
