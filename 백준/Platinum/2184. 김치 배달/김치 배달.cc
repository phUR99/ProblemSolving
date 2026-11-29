#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int n, l;
int arr[1005];
ll dp[1005][1005][2];

void input()
{
  memset(dp, -1, sizeof(dp));
  cin >> n >> l;
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  sort(arr, arr + n);
  
}

ll func(int l, int r, int s)
{  
  if (r - l + 1 == n + 1)
    return 0;
  ll &ret = dp[l][r][s];
  if(ret != -1)
    return ret;
  ret = LINF;
  int p = s ? r : l;
  ll remain = n + 1 - (r - l + 1);
  if (l > 0)
    ret = min(ret, func(l - 1, r, 0) + (arr[p] - arr[l - 1]) * remain);
  if (r < n)
    ret = min(ret, func(l, r + 1, 1) + (arr[r + 1] - arr[p]) * remain);

  return ret;
}

int solve()
{

  ll ret = INF;  
  arr[n] = l;
  sort(arr, arr + n + 1);  
  for (int i = 0; i <= n; i++)
  {
    if(arr[i] == l)
    {
      ret = func(i, i, 0);
      break;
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
