#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int arr[1 << 21];
int n;
ll dp[1 << 21][22];
int height[1 << 21];

void input()
{
  cin >> n;
  int p = (1 << (n + 1)) - 1;
  for (int i = 1; i < p; i++)
  {
    cin >> arr[i];
  }
  memset(dp, -1, sizeof(dp));
}

ll func(int node, int depth)
{
  if(depth == n)
    return 0;
  ll &ret = dp[node][depth];
  if(ret != -1)
    return ret;
  ret = LINF;
  int ln = (node + 1) * 2 - 1;
  int rn = (node + 1) * 2;
  ll lc = func(ln, depth + 1);
  ll rc = func(rn, depth + 1);

  ll l = arr[ln] + height[ln];
  ll r = arr[rn] + height[rn];

  height[node] = max(l, r);
  ret = lc + rc + abs(l - r);
  return ret;
}

int solve()
{
  ll ret = func(0, 0);
  int p = (1 << (n + 1)) - 1;
  for (int i = 1; i < p; i++)
  {
    ret += arr[i];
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
