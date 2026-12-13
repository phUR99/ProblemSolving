#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
pair<int, int> arr[105];
int dp[105][105];
int n;

void input()
{
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i].first >> arr[i].second;
    if(arr[i].first < arr[i].second)
      swap(arr[i].first, arr[i].second);
  }
  sort(arr, arr + n, greater<>());
  arr[n].first = arr[n].second = 10000 + 5;
  memset(dp, -1, sizeof(dp));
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
  if(arr[pre].first >= arr[idx].first && arr[pre].second >= arr[idx].second)
  {
    ret = max(ret, 1 + func(idx + 1, idx));
  }
  return ret;
}

int solve()
{
  int ret = func(0, n);
  cout << ret;
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
