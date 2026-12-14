#include <bits/stdc++.h>
using namespace std;

int main()
{
  ios::sync_with_stdio(0);
  cin.tie(0);
  freopen("speeding.in", "r", stdin);
  freopen("speeding.out", "w", stdout);
  int n, m;
  int len, spd;
  vector<int> road(101, 0);
  cin >> n >> m;
  int s = 1;
  for (int i = 0; i < n; i++)
  {
    cin >> len >> spd;
    for (int j = s; j < s + len; j++)
    {
      road[j] = spd;
    }
    s += len;
  }
  int ans = 0;
  s = 1;
  for (int i = 0; i < m; i++)
  {
    cin >> len >> spd;
    for (int j = s; j < s + len; j++)
    {
      ans = max(ans, spd - road[j]);
    }
    s += len;
  }
  cout << ans << endl;
}