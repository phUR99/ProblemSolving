#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int v, e, s;
vector<vector<array<int, 2>>> adj;
int dist[20005];

void input()
{
  cin >> v >> e >> s;
  adj.resize(v + 1);
  for (int i = 0; i < e; i++)
  {
    int uu, vv, ww;
    cin >> uu >> vv >> ww;
    adj[uu].push_back({ww, vv});
  }
  memset(dist, 0x3f, sizeof(dist));
}

int solve()
{
  priority_queue<array<int, 2>> pq;
  pq.push({0, s});
  dist[s] = 0;
  while (!pq.empty())
  {
    auto tmp = pq.top();
    pq.pop();    
    int cd = -tmp[0];
    int cv = tmp[1];
    for (auto nxt : adj[cv])
    {
      int nw = nxt[0];
      int nv = nxt[1];
      if(dist[nv] > nw + cd)
      {
        dist[nv] = nw + cd;
        pq.push({-dist[nv], nv});
      }
    }
  }
  for (int i = 1; i <= v; i++)
  {
    if(dist[i] == 0x3f3f3f3f)
      cout << "INF\n";
    else
      cout << dist[i] << '\n';
  }

  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
