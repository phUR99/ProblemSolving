#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int n, m;
vector<int> adj[1005];
int indeg[1005];
int cost[1005];

void input()
{
  cin >> n >> m;
  for (int i = 0; i < m; i++)
  {
    int a, b;
    cin >> a >> b;
    adj[a].push_back(b);
    indeg[b]++;
  }
}

int solve()
{
  queue<int> q;
  for (int i = 1; i <= n; i++)
  {
    if(indeg[i]) continue;
    q.push(i);
    cost[i] = 1;    
  }
  while (!q.empty())
  {
    int c = q.front();
    q.pop();
    for (int nxt : adj[c])
    {
      indeg[nxt]--;
      if(!indeg[nxt])
      {
        q.push(nxt);
        cost[nxt] = cost[c] + 1;
      }
    }
  }
  for (int i = 1; i <= n; i++)
  {
    cout << cost[i] << ' ';
  }

  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
