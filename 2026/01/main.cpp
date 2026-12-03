#include <bits/stdc++.h>
#define fi first
#define se second

using namespace std;

int main() {
  map<int,int> aps;
  
  int x;
  while(cin >> x) aps[x] += 1;

  vector<pair<int,int>> vec;
  for(auto [n,cant] : aps) vec.emplace_back(cant,n);

  sort(vec.begin(),vec.end());
  
//  int N = (int)vec.size();

  cout << vec[0].se * vec[1].se * vec[2].se << endl;

  return 0;
}
