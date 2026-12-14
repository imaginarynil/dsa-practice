#include <bits/stdc++.h>
using namespace std;

int main()
{
  ios::sync_with_stdio(0);
  cin.tie(0);
  freopen("shell.in", "r", stdin);
  freopen("shell.out", "w", stdout);
  int n, a, b, g;
  vector<int> shells(3, 0);
  vector<int> cnt(3, 0);
  for (int i = 0; i < 3; i++)
  {
    shells[i] = i;
  }
  scanf("%d", &n);
  while (n--)
  {
    scanf("%d %d %d", &a, &b, &g);
    a--;
    b--;
    g--;
    swap(shells[a], shells[b]);
    cnt[shells[g]]++;
  }
  int ans = max({cnt[0], cnt[1], cnt[2]});
  printf("%d\n", ans);
}