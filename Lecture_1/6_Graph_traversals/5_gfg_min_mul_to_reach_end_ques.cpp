#include <bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
  public:
  
  #define mod 1000
  int n;                //total count of numbers available to be multiplied to start
  vector<int>v;
  int ans = INT_MAX;
  vector<int>vis;
  
  void bfs(int start, int end){
      queue<pair<int, int>>qu;
      qu.push({0, start});
      while(!qu.empty()){
          int steps = qu.front().first;
          int val = qu.front().second;
          qu.pop();
          if(steps>=ans) continue; 
          for(int i=0; i<n; i++){
              int mul = val * v[i];
            //   if(mul>end && mul<1000) continue;
              mul = mul%mod;
              if(vis[mul]==1) continue;
              vis[mul] = 1;
              if(mul==end){
                  ans = steps+1;
                //   continue;
                break;
              }
              if(steps+1>=ans) continue;
              qu.push({steps+1, mul});
          }
          if(vis[end]==1) break;
      }
  }
  
    int minSteps(vector<int>& arr, int start, int end) {
        n = arr.size();
        v = arr;
        vis.resize(1000, 0);
        
        if(start==end) return 0;
        
        bfs(start, end);
        
        if(ans!=INT_MAX) return ans;
        return -1;
        
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    return 0;
}