#include <bits/stdc++.h>
using namespace std;

int main()
{
  ios::sync_with_stdio(0);
  cin.tie(0);
  string s;
  cin >> s;
  if (s.size() == 0)
  {
    cout << "NO" << endl;
    return 0;
  }
  int cnt = 0;
  char currChar = s[0];
  for (int i = 0; i < s.size(); i++)
  {
    if (s[i] != currChar)
    {
      currChar = s[i];
      cnt = 1;
    }
    else
    {
      cnt++;
    }
    if (cnt >= 7)
    {
      cout << "YES" << endl;
      return 0;
    }
  }
  cout << "NO" << endl;
}