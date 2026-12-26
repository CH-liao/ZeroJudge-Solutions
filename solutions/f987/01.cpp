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
    cout << "世界，您好！";
  }
  else if (localTime->tm_sec / 10 == 4)
  {
    cout << "https://zerojudge.tw/ShowProblem?problemid=a001";
  }
}

// # 注意
// 請在電腦時間秒數為 0秒~10秒的時候送出
