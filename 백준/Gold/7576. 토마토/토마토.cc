#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int m, n;
int arr[1005][1005];
int dist[1005][1005];
queue<pii> q;
int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};
int out(int x, int y) { return x < 0 || x >= n || y < 0 || y >= m; }

void input()
{
  cin >> m >> n;
  memset(dist, -1, sizeof(dist));
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++)
    {
      cin >> arr[i][j];
      if(arr[i][j] == 1)
      {
        q.push({i, j});
        dist[i][j] = 0;
      }
    }
  }
}

int solve()
{
  while (!q.empty())
  {
    pii cur = q.front();
    q.pop();
    int cx = cur.first;
    int cy = cur.second;
    for (int i = 0; i < 4; i++)
    {
      int nx = cx + dx[i];
      int ny = cy + dy[i];
      if(out(nx, ny)) continue;
      if(arr[nx][ny] == -1 || dist[nx][ny] != -1) continue;
      dist[nx][ny] = dist[cx][cy] + 1;
      q.push({nx, ny});
    }
  }
  int ret = 0;
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++)
    {
      if(arr[i][j] == -1) continue;
      if(dist[i][j] == -1)
      {
        cout << -1;
        return 0;
      }
      ret = max(ret, dist[i][j]);
    }
  }
  cout << ret;

  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
