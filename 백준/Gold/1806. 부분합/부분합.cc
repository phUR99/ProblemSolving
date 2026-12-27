#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int n, s;
int arr[100005];

void input()
{
  cin >> n >> s;
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
}

int solve()
{
  int sum = 0;
  int l = 0;
  int ret = INF;
  for (int r = 0; r < n; r++)
  {
    sum += arr[r];
    while (sum >= s)    
    {
      ret = min(ret, r - l + 1);
      sum -= arr[l++];
    }
    
  }
  if(ret == INF)
    ret = 0;
  cout << ret;
  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
