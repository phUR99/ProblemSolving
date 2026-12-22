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
int a[1005], b[1005];
int dp[1005][1005];

void input()
{
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    cin >> a[i];
  }
  for (int i = 0; i < n; i++)
  {
    cin >> b[i];
  }
  memset(dp, -1, sizeof(dp));
}

int func(int l, int r)
{
  if(l == n || r == n)
    return 0;
  int &ret = dp[l][r];
  if(ret != -1)
    return ret;
  int p = (abs(a[l] - b[r]) <= 4 ? 1 : 0);
  ret = max(ret, p + func(l + 1, r + 1));
  ret = max(ret, func(l + 1, r));
  ret = max(ret, func(l, r + 1));
  return ret;
}

int solve()
{
  int ret = func(0, 0);
  cout << ret;
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
