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
int arr[505];
int dp[505][505];
int sum[505];

void input()
{
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  memset(dp, -1, sizeof(dp));
  sum[0] = arr[0];
  for (int i = 1; i < n; i++)
  {
    sum[i] = sum[i - 1] + arr[i];
  }
}

int func(int l, int r)
{
  if(l == r)
    return 0;
  int &ret = dp[l][r];
  if(ret != -1)
    return ret;
  ret = INF;
  int s = sum[r] - (l == 0 ? 0 : sum[l - 1]);
  for (int i = l; i < r; i++)
  {
    ret = min(ret, func(l, i) + func(i + 1, r) + s);
  }
  return ret;
}

int solve()
{
  int ans = func(0, n - 1);
  cout << ans << '\n';
  return 0;
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--)
    {      
      input();
      solve();
    }
    
    
    
    return 0;
}
