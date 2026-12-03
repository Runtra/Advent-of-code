#include <bits/stdc++.h>

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0);

#define fore(i,a,b) for(int i=(a); i<(b); i++)
#define SZ(x) x.size()
#define ALL(x) x.begin(),x.end()

using namespace std;

typedef long long ll;


int main() {
  FAST_IO;
  vector<string> forest;
  string s;
  while(cin >> s) forest.push_back(s);
  
  // Cuadrados normales
  ll res = 0;
  for(int i=0; i<(int)forest.size(); i++) {
    for(int j=0; j<(int)forest[0].size(); j++) {
      if(forest[i][j] == '#') {
        for(int k=j+1; k<(int)forest[0].size(); k++) {
          int diff = k - j;
          if(i + diff >= (int)forest.size()) continue;
          if( forest[i][k] == '#' &&
              forest[i+diff][j] == '#' &&
              forest[i+diff][k] == '#')
                res += 1;
        }
      }
    }
  }
  
  // TODO: Esto esta incompleto, solo cuenta los rotados 45 grados.
  // Para contar los que estan rotados por menos hay que hacer otra cosa
  // Como fokin cuento los cuadrados rotados
  for(int i=0; i<(int)forest.size(); i++) {
    for(int j=0; j<(int)forest[0].size(); j++) {
      if(forest[i][j] == '#') {
        for(int k=j+1; k<(int)forest[0].size(); k++) {
          int diff = k - j;
          if(i + 2*diff >= (int)forest.size()) continue;
          if(j - diff < 0) continue;
          if( forest[i+diff][k] == '#' &&
              forest[i+diff][j-diff] == '#' &&
              forest[i+2*diff][j] == '#')
                res += 1;
        }
      }
    }
  }

  cout << res << endl;
  return 0;
}
