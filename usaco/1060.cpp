#include <bits/stdc++.h>
using namespace std;

int main()
{
  ios::sync_with_stdio(0);
  cin.tie(0);
  int n;
  cin >> n;
  vector<int> p(n);
  for (int i = 0; i < n; i++)
  {
    cin >> p[i];
  }
  int ans = 0;
  for (int i = 0; i < n; i++)
  {
    for (int j = i; j < n; j++)
    {
      int sum = 0;
      for (int k = i; k <= j; k++)
      {
        sum += p[k];
      }
      int cnt = j - i + 1;
      for (int k = i; k <= j; k++)
      {
        if (p[k] * cnt == sum)
        {
          ans++;
          break;
        }
      }
    }
  }
  cout << ans << endl;
}