#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int mod = 100030001;
int n, l;
ll dp[305][305][2];

void input()
{
  cin >> n >> l;
  memset(dp, -1, sizeof(dp));
}

ll func(int r, int h, int p)
{
  if(r == 0)  
    return (p == 1 ? (h == l) : (h <= l));
  
  ll &ret = dp[r][h][p];
  if(ret != -1)
    return ret;
  ret = 0;

  for (int i = 0; i <= r - 1; i++)
  {    
    if(p == 0)
    {
      ret += (func(i, h + 1, 0) * func(r - 1 - i, h + 1, 0) + mod) % mod;
    }
    else
    {
      ll a = (func(i, h + 1, 0) * func(r - 1 - i, h + 1, 1) * 2);
      ll s = (func(i, h + 1, 1) * func(r - 1 - i, h + 1, 1));
      ret += (a - s + mod) % mod;
    }
  }
  ret %= mod;
  return ret;
}

int solve()
{
  int ret = func(n, 0, 1);
  cout << ret;
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
