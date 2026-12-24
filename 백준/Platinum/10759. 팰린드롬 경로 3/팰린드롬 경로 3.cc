#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(0), cin.tie(0)

const int INF = 1e9 + 7;

string arr[502];
int dp[2][502][502];
int n;

void input()
{
  cin >> n;
  for (int i = 0; i < n; i++)
    cin >> arr[i];
}

int solve()
{
  dp[0][0][0] = 1;

  for (int t = 0; t < n - 1; t++)
  {
    int cur = t % 2;
    int nxt = (t + 1) % 2;

    memset(dp[nxt], 0, sizeof(dp[nxt]));

    for (int r = 0; r <= t; r++)
    {
      for (int l = 0; l <= t; l++)
      {
        int val = dp[cur][r][l];
        if (val == 0)
          continue;

        int d = t - r;
        int u = t - l;

        int a = arr[r][d];
        int b = arr[n - 1 - l][n - 1 - u];

        if (a != b)
          continue;

        int col = (r + l < n - 1);
        int row = (d + u < n - 1);

        if (col && row)
        {
          if (d + u < n - 2)
          {
            dp[nxt][r][l] = (dp[nxt][r][l] + val) % INF;
          }

          dp[nxt][r + 1][l] = (dp[nxt][r + 1][l] + val) % INF;  

          if (r + l < n - 2)
          {
            dp[nxt][r + 1][l + 1] = (dp[nxt][r + 1][l + 1] + val) % INF;
          }

          dp[nxt][r][l + 1] = (dp[nxt][r][l + 1] + val) % INF;
        }
        else if (!col && row)
        {
          dp[nxt][r][l] = (dp[nxt][r][l] + val) % INF;
        }
        else if (col && !row)
        {
          dp[nxt][r + 1][l + 1] = (dp[nxt][r + 1][l + 1] + val) % INF;
        }
      }
    }
  }

  int ans = 0;
  int cur = (n - 1) % 2;

  for (int r = 0; r < n; r++)
  {
    for (int l = 0; l < n; l++)
    {
      ans = (ans + dp[cur][r][l]) % INF;
    }
  }

  return ans;
}

int main()
{
    fastio;
    input();
    cout << solve();
    return 0;
}