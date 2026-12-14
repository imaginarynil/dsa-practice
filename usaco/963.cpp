#include <bits/stdc++.h>
using namespace std;

int main()
{
  ios::sync_with_stdio(0);
  cin.tie(0);
  freopen("gymnastics.in", "r", stdin);
  freopen("gymnastics.out", "w", stdout);
  int K, N;
  cin >> K >> N;
  vector<vector<bool>> m(N + 1, vector<bool>(N + 1, false));
  vector<int> c(N);
  for (int i = 0; i < K; i++)
  {
    for (int j = 0; j < N; j++)
    {
      cin >> c[j];
    }
    for (int j = 0; j < N; j++)
    {
      for (int k = j + 1; k < N; k++)
      {
        if (i == 0)
        {
          m[c[j]][c[k]] = true;
        }
        else
        {
          if (!m[c[j]][c[k]])
          {
            m[c[k]][c[j]] = false;
          }
        }
      }
    }
  }
  int ans = 0;
  for (int i = 1; i < N + 1; i++)
  {
    for (int j = 1; j < N + 1; j++)
    {
      if (m[i][j])
      {
        ans++;
      }
    }
  }
  cout << ans << endl;
}