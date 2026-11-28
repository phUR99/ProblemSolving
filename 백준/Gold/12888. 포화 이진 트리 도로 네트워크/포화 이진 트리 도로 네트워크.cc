#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
ll dp[100];
int n;

void input()
{
  cin >> n;
}

int solve()
{
  dp[0] = 1;
  dp[1] = 1;
  for (int i = 2; i <= n; i++)
  {
    dp[i] = 1LL * 2 * dp[i - 1] + 1LL * ((i % 2 == 0) ? 1 : -1);
  }
  cout << dp[n];

  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
