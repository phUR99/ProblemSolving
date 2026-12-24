#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
string s;
int arr[26];

void input()
{
  cin >> s;
  for (int i = 0; i < s.size(); i++)
  {
    int idx = s[i] - 'A';
    arr[idx]++;
  }
}

int solve()
{
  int cnt = 0;
  for (int i = 0; i < 26; i++)
  {
    if(arr[i] & 1)
      cnt++;
  }
  if(cnt > 1)
  {
    cout << "I'm Sorry Hansoo\n";
    return 0;
  }
  int mid = -1;
  for (int i = 0; i < 26; i++)
  {
    if(arr[i] & 1)
    {
      cout << string(arr[i]/2, char(i + 'A'));
      arr[i] /= 2;
      mid = i;
    }
    else
    {
      cout << string(arr[i] / 2, char(i + 'A'));
      arr[i] /= 2;
    }
  }
  if(mid != -1)
    cout << (char)(mid + 'A');
  for (int i = 25; i >= 0; i--)
  {
    cout << string(arr[i], char(i + 'A'));
  }
  

  return 0;
}

int main() {
    fastio;    
    input();
    solve();
    
    
    return 0;
}
