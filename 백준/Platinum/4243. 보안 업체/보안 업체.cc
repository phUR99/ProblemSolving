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
int s;
int arr[105];
ll dp[105][105][105];

void input()
{
  memset(arr, 0, sizeof(arr));
  memset(dp, -1, sizeof(dp));
  cin >> n >> s;
  for (int i = 2; i <= n; i++)
  {
    int tmp = 0;    
    cin >> tmp;
    arr[i] = arr[i - 1] + tmp;
  }
  // for (int i = 1; i <= n; i++)
  // {
  //   cout << arr[i] << ' ';
  // }
  // cout << '\n';
}
ll func(int p, int l, int r)
{
  
  if (r - l + 1 == n)
    return 0;
  ll &ret = dp[p][l][r];
  if(ret != -1)
    return ret;
  ret = LINF;
  ll remain = n - (r - l + 1);
  if(l > 1)
    ret = min(ret, func(l - 1, l - 1, r) + (arr[p] - arr[l - 1]) * remain);
  if(r < n)
    ret = min(ret, func(r + 1, l, r + 1) + (arr[r + 1] - arr[p]) * remain);
  return ret;
}

int solve()
{
  ll ans = func(s, s, s);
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
