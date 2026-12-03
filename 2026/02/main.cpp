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
  
  function<bool(char,char)> cmp = [&](const char a, const char b) -> bool {
    return (a=='r' && b!='r') ||
           (b!='r' && f[a] > f[b]);
  };

  map<char,int> aps;
  set<char> inst_set;
  char c;
  while(cin >> c) {
    aps[c] += 1;
    inst_set.insert(c);
  }
  
  ll res = 0;
  for(auto [k,v] : aps) res += (v-1) * 6;
  
  vector<char> instrucciones(inst_set.begin(),inst_set.end());
  sort(instrucciones.begin(),instrucciones.end(),cmp);

  for(int i=0; i < (int) instrucciones.size() - 1; i++) {
    res += d[f[instrucciones[i]]][f[instrucciones[i+1]]];
  }
  
  if(inst_set.contains('r')) res += 6;
  else res += d[f['r']][f[instrucciones[0]]];

  cout << res << endl;
}
