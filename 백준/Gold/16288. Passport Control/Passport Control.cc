#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int n, k;
int arr[105];
int dp[105];

void input()
{
  cin >> n >> k;
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  memset(dp, -1, sizeof(dp));
  arr[n] = INF;
}

int func(int idx)
{
  if(idx == n)
    return 0;
  int &ret = dp[idx];
  if(ret != -1)
    return ret;
  ret = 1;  
  for (int i = idx + 1; i < n; i++)
  {
    if(arr[idx] > arr[i])
      ret = max(ret, 1 + func(i));
  }

  return ret;
}

int solve()
{
  int ret = 0;
  for (int i = 0; i < n; i++)
  {
    ret = max(ret, func(i));
  }

  string ans = (ret > k ? "NO" : "YES");
  cout << ans;
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
