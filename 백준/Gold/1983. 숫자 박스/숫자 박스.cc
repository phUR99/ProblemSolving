#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;

int n;
int dp[405][405][405];
int p, q;
vector<int> a, b;

int func(int cur, int i1, int i2)
{
  if(i1 == p && i2 == q)
    return 0;
  if(cur == n)
    return -987654321;

  int &ret = dp[cur][i1][i2];
  
  if (ret != -INF)
    return ret;
  ret = -987654321;
  if(i1 < p && i2 < q)  
    ret = max(ret, a[i1] * b[i2] + func(cur + 1, i1 + 1, i2 + 1));
  if(i1 < p && cur - i2 < n - q)
    ret = max(ret, func(cur +1, i1 + 1, i2));
  if(i2 < q && cur - i1 < n - p)
    ret = max(ret, func(cur +1, i1, i2 + 1));
  return ret;
}

void input()
{
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    int t;
    cin >> t;
    if(t != 0)
      a.push_back(t);
  }
  for (int i = 0; i < n; i++)
  {
    int t;
    cin >> t;
    if( t!= 0)
      b.push_back(t);
  }
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
      for (int k = 0; k < n; k++)
      {
        dp[i][j][k] = -INF;
      }
    }
  }
  p = a.size();
  q = b.size();
}

int solve()
{
  int ans = func(0, 0, 0);
  cout << ans;
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
