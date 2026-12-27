#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
string a;
string b;
int dp[1005][1005];

void input()
{
  cin >> a;
  cin >> b;
  a = "1" + a;
  b = "2" + b;
  memset(dp, 0, sizeof(dp));
}

int solve()
{
  int n = a.size();
  int m = b.size();
  for (int i = 1; i < n; i++)
  {
    for (int j = 1; j < m; j++)
    {
      if(a[i] == b[j])
        dp[i][j] = max(dp[i][j], dp[i - 1][j - 1] + 1);
      else
      {
        dp[i][j] = max(dp[i][j], dp[i - 1][j]);
        dp[i][j] = max(dp[i][j], dp[i][j - 1]);
      }
    }
  }
  cout << dp[n - 1][m - 1];

  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
