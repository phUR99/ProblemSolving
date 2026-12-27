#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
int n, k;
vector<array<int, 2>> arr;
vector<int> b;

void input()
{
  cin >> n >> k;
  arr.resize(n);
  b.resize(k);
  for (auto &i : arr)
  {
    cin >> i[0] >> i[1];
  }
  for (auto &i : b)
  {
    cin >> i;
  }
  sort(arr.begin(), arr.end());
  sort(b.begin(), b.end());
}

int solve()
{
  priority_queue<int> pq;
  int idx = 0;
  ll ret = 0;
  for (auto bb : b)
  {
    while (idx < n && arr[idx][0] <= bb)        
      pq.push(arr[idx++][1]);

    if(!pq.empty())
    {
      ret += pq.top();
      pq.pop();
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
