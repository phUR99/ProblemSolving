#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int n, k, g;
vector<vector<int>> adj;
int indegree[100005];
int cost[100005];
int dp[100005];

void input()
{
  cin >> n >> k;
  adj.clear();
  adj.resize(n + 1);
  memset(dp, 0, sizeof(dp));
  for (int i = 1; i <= n; i++)
  {
    cin >> cost[i];
  }
  for (int i = 0; i < k; i++)
  {
    int a, b;
    cin >> a >> b;
    adj[a].push_back(b);
    indegree[b]++;
  }
  cin >> g;
}

int solve()
{
  queue<int> q;
  for (int i = 1; i <= n; i++)
  {
    if(!indegree[i])
      q.push(i);
  }
  while (!q.empty())
  {
    int cur = q.front();
    q.pop();
    for (int nxt : adj[cur])
    {
      dp[nxt] = max(dp[nxt], dp[cur] + cost[cur]);
      indegree[nxt]--;
      if(!indegree[nxt])
        q.push(nxt);
    }
  }
  cout << dp[g] + cost[g] << '\n';

  return 0;
}

int main() {
    fastio;   
    int t;
    cin >> t;
    while (t--)
    {
      input();
      solve();      
    }
    return 0;
}
