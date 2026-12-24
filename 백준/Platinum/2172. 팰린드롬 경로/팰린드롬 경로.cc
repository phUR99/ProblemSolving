#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int n, p;
int arr[22][22];
int dp[22][22][22][22][22];
int dx[] = {-1, -1, 1, 1, 0, 0, -1, 1};
int dy[] = {-1, 1, -1, 1, -1, 1, 0, 0};

void input()
{
  cin >> n >> p;
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
      cin >> arr[i][j];
    }
  }
  memset(dp, -1, sizeof(dp));
}

int out(int x, int y) { return (x < 0 || x >= n || y < 0 || y >= n); }

int func(int a, int b, int c, int d, int l)
{
  if(l == 0)
  {
    for (int i = 0; i < 8; i++)
    {
      int na = dx[i] + a;
      int nb = dy[i] + b;
      if(na == c && nb == d)
        return 1;
    }
    return 0;
  }
  int &ret = dp[a][b][c][d][l];
  if(ret != -1)
    return ret;
  ret = 0;
  if(l == 1)
  {
    for (int i = 0; i < 8; i++)
    {
      int na = dx[i] + a;
      int nb = dy[i] + b;
      if(out(na, nb)) continue;
      if(na == c && nb == d) continue;
      ret += func(na, nb, c, d, 0);
    }
    return ret;
  }

  for (int i = 0; i < 8; i++)
  {
    for (int j = 0; j < 8; j++)
    {
      int na = dx[i] + a;
      int nb = dy[i] + b;
      int nc = dx[j] + c;
      int nd = dy[j] + d;
      if(out(na, nb) || out(nc, nd)) continue;
      if(arr[na][nb] != arr[nc][nd]) continue;
      ret += func(na, nb, nc, nd, l - 2); 
    }
  }
  return ret;
}

int solve()
{
  int ret = 0;
  if(p == 1)
  {
    cout << n * n;
    return 0;
  }

  for (int i = 0; i < n; i++)
  {
      for (int j = 0; j < n; j++)
      {
          for (int k = 0; k < n; k++)
          {
              for (int l = 0; l < n; l++)
              {
                  if(arr[i][j] != arr[k][l]) continue;
                  ret += func(i, j, k, l, p - 2);
              }
          }
      }
  }
  cout << ret;
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
