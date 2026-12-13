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
int arr[3005];
ll dp[3005][3005];

void input()
{
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }

  memset(dp, 0, sizeof(dp));
}

int solve()
{
  ll ans = 0;
  for (int i = 0; i < n; i++)
  {
    for (int j = i + 1; j < n; j++)
    {
      dp[i][j] = arr[i] + arr[j];
    }
  }


  for (int i = 0; i < n; i++)
  {
    for (int j = i + 1; j < n; j++)
    {
      if(binary_search(arr, arr + n, 2 * arr[i] - arr[j]))
      {
        int k = lower_bound(arr, arr + n, 2 * arr[i] - arr[j]) - arr;
        dp[i][j] = dp[k][i] + arr[j];
        ans = max(ans, dp[i][j]);
      }
    }    
  }
  cout << ans;

  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
