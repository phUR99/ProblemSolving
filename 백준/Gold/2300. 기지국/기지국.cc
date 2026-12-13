#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int dp[10005];
pair<int, int> arr[10005];
int n;

void input()
{
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i].first >> arr[i].second;
  }
  sort(arr, arr + n);
  memset(dp, 0x3f, sizeof(dp));
}

int solve()
{

  for (int i = 0; i < n; i++)
  {
    int y = 0;
    for (int j = i; j >= 0; j--)
    {
      y = max(y, abs(arr[j].second));

      int c = max(arr[i].first - arr[j].first, 2 * y);
      int p = (j == 0 ? 0 : dp[j - 1]);
      
      dp[i] = min(dp[i], c + p);
    }
  }
  cout << dp[n - 1];

  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
