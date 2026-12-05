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
vector<vector<int>> adj;
ll arr[100005];
ll dp[100005];

void input()
{
  cin >> n;
  adj.resize(n);
  fill(dp, dp + n, -LINF);
  for (int i = 0; i < n - 1; i++)
  {
    int a, b;
    cin >> a >> b;
    adj[a].push_back(b);
  }
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
}

ll func(int cur)
{
  ll &ret = dp[cur];
  if(ret != -LINF)
    return ret;
  ret = arr[cur];
  for (int nxt : adj[cur])
  {
    ret += max(0LL, func(nxt));
  }  
  return ret;
}

int solve()
{
  ll ret = func(0);
  cout << ret;
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
