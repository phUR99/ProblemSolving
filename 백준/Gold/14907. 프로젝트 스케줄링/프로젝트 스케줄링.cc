#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int arr[26];
int indegree[26];
vector<int> adj[26];
int dp[26];

void input()
{
    string line;

    while (getline(cin, line))
    {
        string tmp = line + ' ';
        vector<string> p;
        int i = 0;
        string t = "";

        while (i < tmp.size())
        {
            if (tmp[i] == ' ')
            {
                if (!t.empty())
                {
                    p.push_back(t);
                    t.clear();
                }
            }
            else
                t += tmp[i];
            i++;
        }
        if((int)p.size() == 2)
        {
          int a = p[0][0] - 'A';
          int b = stoi(p[1]);
          arr[a] = b;
        }
        else
        {
          int a = p[0][0] - 'A';
          int b = stoi(p[1]);
          arr[a] = b;
          for (auto c : p[2])
          {
            int ic = c - 'A';
            adj[ic].push_back(a);
            indegree[a]++;
          }
        }
    }
}

int solve()
{
  queue<int> q;
  for (int i = 0; i < 26; i++)
  {
    if(!indegree[i])
    {
      q.push(i);
      dp[i] = arr[i];
    }
  }
  while (!q.empty())
  {
    int cur = q.front();
    q.pop();
    for (int nxt : adj[cur])
    {
      indegree[nxt]--;
      dp[nxt] = max(dp[nxt], dp[cur] + arr[nxt]);
      if(indegree[nxt] == 0)
        q.push(nxt);
    }
  }
  int ans = 0;
  for (int i = 0; i < 26; i++)
  {
    ans = max(ans, dp[i]);
  }
  cout << ans;
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
