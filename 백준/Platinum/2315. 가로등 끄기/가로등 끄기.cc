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
ll sum;
vector<pair<int, int>> arr;
ll dp[1005][1005][2];

void input()
{
  cin >> n >> m;
  arr.resize(n);
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i].first >> arr[i].second;
    sum += arr[i].second;
  }  
  memset(dp, -1, sizeof(dp));
}

ll func(int l, int r, int d, ll s)
{
  if(r - l + 1 == n)
    return 0;
  ll &ret = dp[l][r][d];
  if(ret != -1)
    return ret;
  ret = LINF;
  int p = (d ? r : l);
  if (l > 0)
  {
    ll w = arr[l - 1].second;
    ret = min(ret, func(l - 1, r, 0, s + w) + (arr[p].first - arr[l - 1].first) * (sum - s));
  }
  if (r < n - 1)
  {
    ll w = arr[r + 1].second;
    ret = min(ret, func(l, r + 1, 1, s + w) + (arr[r + 1].first - arr[p].first) * (sum - s));
  }
  return ret;
}

int solve()
{
  ll ret;
  ret = func(m - 1, m - 1, 0, arr[m - 1].second);
  cout << ret;
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
