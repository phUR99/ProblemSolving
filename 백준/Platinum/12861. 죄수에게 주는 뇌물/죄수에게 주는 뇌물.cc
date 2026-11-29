#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int p, q;
int arr[105];
int dp[105][105];

void input()
{
  cin >> p >> q;
  for (int i = 1; i <= q; i++)
  {
    cin >> arr[i];
  }
  sort(arr + 1, arr + q + 1);
  arr[q + 1] = p + 1;
  memset(dp, -1, sizeof(dp));
}

int func(int l, int r)
{
  if(r - l <= 1)
    return 0;
  int &ret = dp[l][r];
  if(ret != -1)
    return ret;
  ret = INF;
  for (int k = l + 1; k < r; k++)
  {
    ret = min(ret, func(l, k) + func(k, r) + arr[r] - arr[l] - 2);
  }
  return ret;
}

int solve()
{
  int ans = func(0, q + 1);
  cout << ans;
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
