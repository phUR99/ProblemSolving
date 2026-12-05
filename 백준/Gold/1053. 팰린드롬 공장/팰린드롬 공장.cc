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
string str;
int dp[55][55];

void input()
{
  cin >> str;
  n = str.size();
  memset(dp, -1, sizeof(dp));
}

int func(int l, int r)
{
  if(l >= r )
    return 0;
  int &ret = dp[l][r];
  if(ret != -1)
    return ret;
  ret = INF;
  if(str[l] == str[r])
    ret = min(ret, func(l + 1, r - 1));
  ret = min(ret, 1 + func(l + 1, r));
  ret = min(ret, 1 + func(l, r - 1));
  ret = min(ret, 1 + func(l + 1, r - 1));
  return ret;
}

int solve()
{
  int ret = func(0, n - 1);  
  for (int i = 0; i < n; i++)
  {
    for (int j = i + 1; j < n; j++)
    {
      swap(str[i], str[j]);
      memset(dp, -1, sizeof(dp));
      ret = min(ret, 1 + func(0, n - 1));
      swap(str[i], str[j]);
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
