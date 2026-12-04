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
int arr[205];

int dp[205][205];

void input()
{
  cin >> n;
  if(n == 0)
    exit(0);
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  memset(dp, -1, sizeof(dp));
}

int func(int l, int r)
{
  if(l + 1 ==  r)
    return 0;
  int &ret = dp[l][r];
  if(ret != -1)
    return ret;
  ret = 0;
  for (int i = l + 1; i < r; i++)
  {
    ret = max(ret, arr[l] + arr[r] + arr[i] + func(l, i) + func(i, r));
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
    while (1)
    {
      input();
      solve();
    }
    return 0;
}
