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
vector<array<int, 2>> arr;

void input()
{
  cin >> n;
  arr.resize(n);
  for (auto &i : arr)
  {
    cin >> i[1] >> i[0];
  }
  sort(arr.begin(), arr.end());
}

int solve()
{
  int c = -INF;
  int ret = 0;
  for (auto i : arr)
  {
    int s = i[1];
    int e = i[0];
    if(s >= c)
    {
      c = e;
      ret++;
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
