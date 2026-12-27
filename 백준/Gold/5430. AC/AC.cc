#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
int t, n;
string p;
deque<int> dq;
const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;


void input()
{  
  string str;
  string tmp = "";
  dq.clear();
  cin >> p;
  cin >> n;
  cin >> str;
  str = str.substr(1, str.size() - 2);
  str += ",";
  for (int i = 0; i < str.size(); i++)
  {
    if(str[i] == ',')
    {
      if(tmp != "")
        dq.push_back(stoi(tmp));
      tmp.clear();
      continue;
    }
    tmp += str[i];
  }
}

int solve()
{
  int s = 0;
  for (auto q : p)
  {
    if(q == 'R')
      s = !s;
    else
    {
      if(dq.empty())
      {
        cout << "error\n";
        return 0;
      }
      if(s)      
        dq.pop_back();      
      else
        dq.pop_front();
    }
  }
  string ans = "";
  while (!dq.empty())
  {
    if(s)
    {
      ans += to_string(dq.back());      
      dq.pop_back();
    }
    else
    {
      ans += to_string(dq.front());
      dq.pop_front();
    }
    ans += ",";
  }
  if(!ans.empty())
    ans.pop_back();

  cout << "[";
  cout << ans;
  cout << "]\n";

  return 0;
}

int main() {
    fastio;
    cin >> t;
    while (t--)
    {
      input();
      solve();      
    }    
    return 0;
}
