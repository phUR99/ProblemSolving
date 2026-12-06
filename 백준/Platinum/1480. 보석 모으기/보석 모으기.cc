#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int n, m, c;
int arr[15];
int dp[15][25][1 << 14];

void input()
{
  cin >> n >> m >> c;
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }

  memset(dp, -1, sizeof(dp));
}

int func(int idx, int weight, int state)
{
  if(idx == m)
    return 0;
  int &ret = dp[idx][weight][state];
  if(ret != -1)
    return ret;
  ret = 0;
  ret = func(idx + 1, 0, state);
  for (int i = 0; i < n; i++)
  {
    if((state & (1 << i))) continue;
    
    if(arr[i] + weight <= c)
      ret = max(ret, 1 + func(idx, arr[i] + weight, state | (1 << i)));
  }
  // cout << idx << ' ' << weight << ' ' << state << ' ' << ret << '\n';
  return ret;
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
