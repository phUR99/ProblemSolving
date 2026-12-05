#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int arr[250];
int n;
int dp[250][250];

void input()
{
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  memset(dp, -1, sizeof(dp));
}

int func(int l, int r)
{
  if (l == r)
    return arr[l];

  int &ret = dp[l][r];
  if(ret != -1)
    return ret;
  ret = -INF;
  for (int i = l; i < r; i++)
  {
    int a = func(l, i);
    int b = func(i + 1, r);
    if(a == b && a != -INF)
    {
      ret = a + 1;
      break;
    }
      
  }
  return ret;
}

int solve()
{
  func(0, n - 1);
  int ret = *max_element(arr, arr + n);
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
      ret = max(ret, dp[i][j]);
    }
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
