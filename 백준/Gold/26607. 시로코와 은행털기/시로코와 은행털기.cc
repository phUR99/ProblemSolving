#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int dp[82][82][82 * 200];
int n, k, x;
int a[82], b[82];

void input()
{
  cin >> n >> k >> x;
  for (int i = 0; i < n; i++)
  {
    cin >> a[i] >> b[i];
  }
  memset(dp, -1, sizeof(dp));
}

int func(int i, int c, int s)
{
  if(i == n || c == k)
    return (dp[i][c][s] = 1);
  int &ret = dp[i][c][s];
  if(ret != -1)
    return ret;
  ret = 1;
  func(i + 1, c, s);
  func(i + 1, c + 1, s + a[i]);
  return ret;
}

int solve()
{
  func(0, 0, 0);
  int ret = 0;
  for (int i = 0; i <= n; i++)
  {
    for (int j = 0; j <= k * x; j++)
    {
      if (dp[i][k][j] == -1)
        continue;
      ret = max(ret, j * (k * x - j));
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
