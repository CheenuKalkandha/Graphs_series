//Dijkstra works for this but topological sorting approach is the best and most optimal code for 
//this question

/*This is the GFG ques, i have pasted the submitted code of that. see ques there.*/

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
  public:
  int n, e;
  vector<vector<pair<int, int>>>v;
  vector<int>store;            //will store the topological sorting order
  
  void toposort(){
      vector<int>indegree(n, 0);
      queue<int>qu;
      for(int i=0; i<n; i++){
          for(auto neigh : v[i]){
              indegree[neigh.first]++;
          }
      }
      
      for(int i=0; i<n; i++){
          if(indegree[i]==0) qu.push(i);
      }
      
      while(!qu.empty()){
          int val = qu.front();
          qu.pop();
          store.push_back(val);
          for(auto neigh : v[val]){
              indegree[neigh.first]--;
              if(indegree[neigh.first]==0) qu.push(neigh.first);
          }
      }
  }
  
    vector<int> shortestPath(int V, int E, vector<vector<int>>& edges) {
        n = V;
        e = E;
        v.resize(n, vector<pair<int, int>>());
        
        for(int i=0; i<e; i++){
            int src = edges[i][0];
            int dest = edges[i][1];
            int wt = edges[i][2];
            v[src].push_back({dest, wt});
        }
        
        toposort();
        
        vector<int>ans(n, INT_MAX);
        ans[0] = 0;
        int dist = 0;          //dist from the src_node
        
        for(int i=0; i<n; i++){
            int curr = store[i];
            // int val = v[store[i]];
            if(ans[curr] != INT_MAX) { 
                for(auto neigh : v[curr]){
                    int wt = neigh.second;
                    int d = wt + ans[curr]; //  FIX 1: Use ans[curr], not ans[i]
                    
                    if(d < ans[neigh.first]){
                        ans[neigh.first] = d;
                    }
                }
            }
        }
        
        for(int i=0; i<n; i++){
            if(ans[i]==INT_MAX) ans[i] = -1;
        }
        
        return ans;
        
        
        
        
        
        
        
    }
};


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    return 0;
}