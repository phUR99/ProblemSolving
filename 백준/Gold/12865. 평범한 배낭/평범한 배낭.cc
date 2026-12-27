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
int dp[100005];
vector<array<int, 2>> arr;

void input()
{
  cin >> n >> k;
  arr.resize(n);
  for (auto & i : arr)
  {
    cin >> i[0] >> i[1];
  }
  sort(arr.begin(), arr.end());
  memset(dp, 0, sizeof(dp));
}

int solve()
{
  for (auto t : arr)
  {
    int w = t[0];
    int v = t[1];
    for (int i = k; i >= w; i--)
    {
      dp[i] = max(dp[i], dp[i - w] + v);
    }
  }
  cout << dp[k];
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
