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
int c[200005];
int p[200005];
vector<int> adj[200005];
int ans;

void input()
{
  cin >> n;
  for (int i = 1; i <= n; i++)
  {
    cin >> c[i];
  }
  for (int i = 0; i < n - 1; i++)
  {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
}

void func(int cur, int par, int col)
{
  if(c[cur] != col)
  {
    ans++;
    col = c[cur];
  }
  for (int nxt : adj[cur])
  {
    if(nxt == par) continue;
    func(nxt, cur, col);
  }
}

int solve()
{
  if(c[1] != 0)
    ans++;
  func(1, -1, c[1]);
  cout << ans;
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
