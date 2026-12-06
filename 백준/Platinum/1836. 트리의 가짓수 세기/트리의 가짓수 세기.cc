#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int n, k;
int dp[205][105][2];
const int R = 9901;

void input()
{
  cin >> n >> k;
  memset(dp, -1, sizeof(dp));
}
int func(int i, int h, int t)
{
  if (i == 0)
      return (t == 0 || h == k);

  if (h == k)
      return 0;

  int &ret = dp[i][h][t];
  if(ret != -1)
    return ret;
  ret = 0;
  
  for (int p = 0; p < i - 1; p++)
  {
    if (t == 0)
    {
        ret += func(p, h + 1, 0) * func(i - 2 - p, h + 1, 0);
        ret %= R;
    }
    else
    {
        ret += func(p, h + 1, 1) * func(i - 2 - p, h + 1, 0) + func(p, h + 1, 0) * func(i - 2 - p, h + 1, 1) - func(p, h + 1, 1) * func(i - 2 - p, h + 1, 1);
        ret %= R;
    }
  }  
  return ret;
}

int solve()
{
  int ans = func(n - 1, 1, 1);
  cout << ans;  
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
