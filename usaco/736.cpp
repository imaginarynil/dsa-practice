#include <bits/stdc++.h>
using namespace std;

bool is_rel(set<char> s, set<char> p, int i)
{
  char genomes[] = {'A', 'C', 'T', 'G'};
  for (char c : genomes)
  {
    if (s.find(c) != s.end() && p.find(c) != p.end())
    {
      return false;
    }
  }
  return true;
}

int sol()
{
  ios::sync_with_stdio(0);
  cin.tie(0);
  // freopen("cownomics.in", "r", stdin);
  // freopen("cownomics.out", "w", stdout);
  int n, m;
  cin >> n >> m;
  string s;
  vector<string> spots, plains;
  for (int i = 0; i < n; i++)
  {
    cin >> s;
    spots.push_back(s);
  }
  for (int i = 0; i < n; i++)
  {
    cin >> s;
    plains.push_back(s);
  }
  int ans = 0;
  for (int i = 0; i < m; i++)
  {
    set<char> seen;
    for (int j = 0; j < n; j++)
    {
      seen.insert(spots[j][i]);
    }
    bool dup = false;
    for (int j = 0; j < n; j++)
    {
      if (seen.count(plains[j][i]) > 0)
      {
        dup = true;
        break;
      }
    }
    if (!dup)
    {
      ans++;
    }
  }
  cout << ans << endl;
}

// t: O(mn)
int main()
{
  ios::sync_with_stdio(0);
  cin.tie(0);
  freopen("cownomics.in", "r", stdin);
  freopen("cownomics.out", "w", stdout);
  int n, m;
  cin >> n >> m;
  string s;
  vector<string> spots, plains;
  for (int i = 0; i < n; i++)
  {
    cin >> s;
    spots.push_back(s);
  }
  for (int i = 0; i < n; i++)
  {
    cin >> s;
    plains.push_back(s);
  }
  vector<set<char>> sc(m), pc(m);
  for (int i = 0; i < m; i++)
  {
    for (int j = 0; j < n; j++)
    {
      sc[i].insert(spots[j][i]);
    }
  }
  for (int i = 0; i < m; i++)
  {
    for (int j = 0; j < n; j++)
    {
      pc[i].insert(plains[j][i]);
    }
  }
  int ans = 0;
  for (int i = 0; i < m; i++)
  {
    if (is_rel(sc[i], pc[i], i))
    {
      ans++;
    }
  }
  cout << ans << endl;
}