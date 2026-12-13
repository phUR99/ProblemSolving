#include <bits/stdc++.h>
using namespace std;

void input();
int solve();

typedef long long ll;
typedef pair<int, int> pii;

#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
string arr1[105][2];
string arr2[105];
int n;
int arr[] = {6, 2, 5, 5, 4, 5, 6, 3, 7, 6};
void input()
{
  cin >> n;
}


string func(int x, int p)
{
  if(x == 0)
    return string();
  
  string &ret = arr1[x][p];
  if(ret != "-1")
    return ret;

  ret = string(100, '9');  
  for (int i = 0; i < 10; i++)
  {
    if(p == 0 && i == 0)
      continue;

    if(arr[i] > x)
      continue;
      
    string tmp = to_string(i) + func(x - arr[i], 1);

    if(tmp.size() < ret.size())
    {
      ret = tmp;
    }
    else if(tmp.size() == ret.size() && tmp < ret)
    {
      ret = tmp;
    }
  }
  return ret;
}

int solve()
{
  for (int i = 0; i <= n; i++)
  {
    arr1[i][0] = to_string(-1);
    arr1[i][1] = to_string(-1);
  }
  cout << func(n, 0) << ' ' << arr2[n] << '\n';  
  return 0;
}
void preprocess()
{  
  for (int i = 2; i <= 100; i++)
  {
    int l = i / arr[1];
    if(i & 1)
    {
      arr2[i] = string(1, '7') + string(l - 1, '1');
    }
    else
    {
      arr2[i] = string(l, '1');
    }
  }  
}

int main() {
    fastio;
    int t;
    cin >> t;
    preprocess();
    while (t--)
    {      
      input();
      solve();
    }
    return 0;
}
