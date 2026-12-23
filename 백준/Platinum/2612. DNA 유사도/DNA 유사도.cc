
#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 0x80808080;
int n, m;
string a, b;
int dp[1005][1005];
int path[1005][1005];

void input()
{
  cin >> n >> a;
  cin >> m >> b;
  memset(dp, 0x80, sizeof(dp));
  memset(path, -1, sizeof(path));
}

int func(int l, int r)
{
  if(l == n || r == m)
    return 0;

  int &ret = dp[l][r];
  if(ret != INF)
    return ret;

  ret = 0;
  path[l][r] = 0;

  int score = (a[l] == b[r] ? 3 : -2);

  if(ret < score + func(l + 1, r + 1))
  {
    ret = score + func(l + 1, r + 1);
    path[l][r] = 1;
  }

  if(ret < func(l + 1, r) - 2)
  {
    ret = func(l + 1, r) - 2;
    path[l][r] = 2;
  }

  if(ret < func(l, r + 1) - 2)
  {
    ret = func(l, r + 1) - 2;
    path[l][r] = 3;
  }

  return ret;
}

void trace(int l, int r, string &sa, string &sb)
{
  if(l == n || r == m || path[l][r] == 0)
    return;

  if(path[l][r] == 1)
  {
    sa.push_back(a[l]);
    sb.push_back(b[r]);
    trace(l + 1, r + 1, sa, sb);
  }
  else if(path[l][r] == 2)
  {
    sa.push_back(a[l]);
    trace(l + 1, r, sa, sb);
  }
  else if(path[l][r] == 3)
  {
    sb.push_back(b[r]);
    trace(l, r + 1, sa, sb);
  }
}

int solve()
{
  int ret = 0;
  int si = 0, sj = 0;

  for(int i = 0; i < n; i++)
  {
    for(int j = 0; j < m; j++)
    {
      int cur = func(i, j);
      if(ret < cur)
      {
        ret = cur;
        si = i;
        sj = j;
      }
    }
  }

  string sa, sb;
  trace(si, sj, sa, sb);

  cout << ret << '\n';
  cout << sa << '\n' << sb;

  return 0;
}

int main()
{
  fastio;
  input();
  solve();
  return 0;
}
