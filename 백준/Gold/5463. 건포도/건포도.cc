#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int n, m;
int arr[55][55];
int dp[55][55][55][55];
int pre[55][55];

void input()
{
  cin >> n >> m;
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
      cin >> arr[i][j];
    }
  }
  memset(dp, -1, sizeof(dp));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
      pre[i][j] = arr[i][j] + pre[i - 1][j] + pre[i][j - 1] - pre[i - 1][j - 1];
    }
  }  
}
int sum(int x1, int y1, int x2, int y2)
{
  return pre[x2][y2] - pre[x1 - 1][y2] - pre[x2][y1 - 1] + pre[x1 - 1][y1 - 1];
}

int func(int x1, int y1, int x2, int y2)
{
    if (x1 == x2 && y1 == y2)
        return 0;

    int &ret = dp[x1][y1][x2][y2];
    if (ret != -1)
        return ret;

    ret = INF;
    int s = sum(x1, y1, x2, y2);
    
    for (int i = x1; i < x2; i++)
    {
      ret = min(ret, s + func(x1, y1, i, y2) + func(i + 1, y1, x2, y2));
    }
    
    for (int i = y1; i < y2; i++)
    {        
      ret = min(ret,s + func(x1, y1, x2, i) + func(x1, i + 1, x2, y2));
    }
    return ret;
}

int solve()
{
  int ret = func(1, 1, n, m);
  cout << ret;
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
