#include <bits/stdc++.h>

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0);

#define fore(i,a,b) for(int i=(a); i<(b); i++)
#define SZ(x) x.size()
#define ALL(x) x.begin(),x.end()

using namespace std;

typedef long long ll;

bool in_range(int x, int y);
bool check_square(vector<string> &forest, int x, int y, int k, int h);

int N,M;

int main() {
  FAST_IO;

  vector<string> forest, rforest;

  string s;
  while(cin >> s) {
    string rs(s.rbegin(),s.rend());

    forest.push_back(s);
    rforest.push_back(rs);
  }  

  N = (int)forest.size();
  M = (int)forest[0].size();
  
  ll res = 0;
  
  for(int x=0; x<M; x++)
    for(int y=0; y<N; y++)
      for(int k=1; x+k<M; k++)
        for(int h=0; h<=k; h++) {
          if(check_square(forest,x,y,k,h)) res++;

          if(h!=0 and h!=k)
          if(check_square(rforest,x,y,k,h)) res++;
        }

  cout << res << endl;
  return 0;
}

bool in_range(int x, int y) {
  return 0 <= x && x < M &&
         0 <= y && y < N;
}

bool check_square(vector<string> &forest, int x, int y, int k, int h) {
  if( not in_range(x,y)         ||
      not in_range(x+k,y+h)     ||
      not in_range(x+k-h,y+k+h) ||
      not in_range(x-h,y+k))
    return false;

  return  forest[y][x]          == '#' &&
          forest[y+h][x+k]      == '#' &&
          forest[y+k+h][x+k-h]  == '#' &&
          forest[y+k][x-h]      == '#';
}
