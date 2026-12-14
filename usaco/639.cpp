#include <bits/stdc++.h>
using namespace std;

int main() // WA
{
  ios::sync_with_stdio(0);
  cin.tie(0);
  freopen("diamond.in", "r", stdin);
  freopen("diamond.out", "w", stdout);
  int N, K, d;
  vector<int> v;
  cin >> N >> K;
  for (int i = 0; i < N; i++)
  {
    cin >> d;
    v.push_back(d);
  }
  int ans = 0, cnt = 0;
  for (int i = 0; i < N; i++)
  {
    for (int j = 0; j < N; j++)
    {
      if (v[j] >= v[i] && v[j] <= v[i] + K)
      {
        cnt++;
      }
    }
    ans = max(ans, cnt);
    cnt = 0;
  }
  cout << ans << endl;
}