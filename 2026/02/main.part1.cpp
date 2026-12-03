#include <bits/stdc++.h>

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0);

#define fore(i,a,b) for(int i=(a); i<(b); i++)
#define SZ(x) x.size()
#define ALL(x) x.begin(),x.end()

using namespace std;

typedef long long ll;

vector<vector<int>> d = {
  {6,1,2,3,4,5},
  {5,6,1,2,3,4},
  {4,5,6,1,2,3},
  {3,4,5,6,1,2},
  {2,3,4,5,6,1},
  {1,2,3,4,5,6}
};

int main() {
  FAST_IO;
  
  map<char,int> f = {
    {'r',0},
    {'o',1},
    {'y',2},
    {'g',3},
    {'b',4},
    {'v',5}
  };

  ll res = 0;
  char desde = 'r';
  char hasta;
  
  while(cin >> hasta) {
    res += d[f[desde]][f[hasta]];
    swap(desde,hasta);
  }

  cout << res << endl;
}
