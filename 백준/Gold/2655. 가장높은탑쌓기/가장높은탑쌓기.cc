#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
array<int, 4> arr[105];
int n;
int dp[105][105];

void input()
{
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i][0] >> arr[i][2] >> arr[i][1];
    arr[i][3] = i + 1;
  }
  memset(dp, -1, sizeof(dp));
  sort(arr, arr + n, greater<>());
  arr[n][0] = arr[n][1] = 10000 + 5;
}

int func(int idx, int pre)
{
  if(idx == n)
    return 0;

  int &ret = dp[idx][pre];
  if(ret != -1)
    return ret;
  ret = 0;
  
  ret = func(idx + 1, pre);
  if(arr[idx][0] < arr[pre][0] && arr[idx][1] <  arr[pre][1])
  {
    ret = max(ret, arr[idx][2] + func(idx + 1, idx));
  }
  
  return ret;
}

vector<int> ans;

void trace(int idx, int pre, int ret)
{
  if(idx == n)
    return;
  if(func(idx + 1, pre) == ret)
    trace(idx + 1, pre, ret);
  else
  {
    ans.push_back(arr[idx][3]);
    trace(idx + 1, idx, ret - arr[idx][2]);
  }
}

int solve()
{
  int ret = func(0, n);
  trace(0, n, ret);
  cout << ans.size() << '\n';
  reverse(ans.begin(), ans.end());
  for (auto i : ans)
  {
    cout << i << '\n';
  }

  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
