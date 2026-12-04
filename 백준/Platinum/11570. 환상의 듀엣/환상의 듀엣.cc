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
int arr[2005];
int dp[2005][2005];

void input()
{
  cin >> n;
  for (int i = 1; i <= n; i++)
  {
    cin >> arr[i];
  }  
  memset(dp, -1, sizeof(dp));
}

int func(int i1, int i2)
{
  int i = max(i1, i2);
  if(i == n)
    return 0;
  int &ret = dp[i1][i2];
  if(ret != -1)
    return ret;
  int ni = i + 1;
  ret = INF;  
  if(i1 != 0)
    ret = min(ret, func(ni, i2) + abs(arr[i1] - arr[ni])); 
  else
    ret = min(ret, func(ni, i2));
  if (i2 != 0)
    ret = min(ret, func(i1, ni) + abs(arr[i2] - arr[ni]));
  else
    ret = min(ret, func(i1, ni));
  return ret;
}

int solve()
{
  int ans = func(0, 0);
  cout << ans;
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
