#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
string s, t;

vector<int> arr[26];

void input()
{
  cin >> s >> t;  
}


int solve()
{   
  for (int i = 0; i < t.size(); i++)
  {
    arr[t[i] - 'a'].push_back(i);
  }
  for (int i = 0; i < s.size(); i++)
  {
    if(arr[s[i]-'a'].size() < 1) 
    {
      cout << -1;
      return 0;
    }
  }
  int idx = -1;
  int ret = 1;
  for (int i = 0; i < s.size(); i++)
  {
    int ai = s[i] - 'a';
    int p = upper_bound(arr[ai].begin(), arr[ai].end(), idx) - arr[ai].begin();
    if(p == arr[ai].size())
    {
      idx = -1;
      i--;
      ret++;
    }
    else
    {
      idx = arr[ai][p];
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
