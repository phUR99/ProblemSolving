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
int arr[100005];
stack<int> s;

void input()
{
  s = stack<int>();
  cin >> n;
  if(n == 0)
    exit(0);
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  arr[n] = 0;
}

int solve()
{
  ll ret = 0;
  for (int i = 0; i < n; i++)
  {
    while (!s.empty() && arr[i] < arr[s.top()])
    {
      ll h = arr[s.top()];
      s.pop();
      ll l = i;
      if (!s.empty())
        l = (i - 1) - (s.top() + 1) + 1;
      ret = max(ret, h * l);
    }
    s.push(i);
  }
  while (!s.empty())
  {
    ll h = arr[s.top()];
    int l = n;
    s.pop();
    if(!s.empty())
      l = n - 1 - (s.top() + 1) + 1;
    ret = max(ret, h * l);
  }

  cout << ret << '\n';
  return 0;
}

int main() {
    fastio;    
    while (1)
    {      
      input();
      solve();
    }
    
    
    
    return 0;
}
