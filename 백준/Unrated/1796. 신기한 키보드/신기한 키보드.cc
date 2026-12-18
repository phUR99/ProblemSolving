#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int dp[26][55];

int n;
int m;
int arr[55];
void input()
{
  string str;
  cin >> str;
  n = (int)str.size();
  for (int i = 0; i < n; i++)
  {
    arr[i] = str[i] - 'a';
  }
  m = *max_element(arr, arr + n);
  memset(dp, -1, sizeof(dp));
}

int func(int idx, int cur)
{
  if(idx == m + 1)
    return 0;
  int &ret = dp[idx][cur];
  if(ret != -1)
    return ret;
  ret = INF;
  vector<int> pos;
  for (int i = 0; i < n; i++)
  {
    if(arr[i] == idx)
      pos.push_back(i);      
  }
  int l, r;
  if (!pos.empty())
  {
    l = pos.front();
    r = pos.back();
  }
  else
  {
    l = r = cur;
  }
  if(l > cur)
  {
    ret = pos.size() + r - cur + func(idx + 1, r);
  }
  else if (r < cur)
  {
    ret = pos.size() + cur - l + func(idx + 1, l);
  }
  else
  {
    ret = pos.size() + min(cur + r - 2 * l + func(idx + 1, r), 2 * r - l - cur + func(idx + 1, l));
  }
  return ret;
}

int solve()
{
  int ret = func(0, 0);
  cout << ret;
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
