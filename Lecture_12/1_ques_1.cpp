#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<vector<int>>v;
vector<int>ans;
unordered_set<int>vis;

void add_edge(int src, int dest, bool bi_dir){
    v[src].push_back(dest);
    if(bi_dir) v[dest].push_back(src); 
}

void bfs(int curr_node){
    queue<pair<int, int>>qu;
    qu.push({curr_node, 0});
    vis.insert(curr_node);
    while(!qu.empty()){
        int val = qu.front().first;
        int dist = qu.front().second;
        ans[val] = dist;
        qu.pop();
        for(auto neigh : v[val]){
            if(vis.find(neigh)==vis.end()){
                qu.push({neigh, dist+1});
                vis.insert(neigh);
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int e;
    cin>>n>>e;

    v.resize(n, vector<int>());
    
    while(e--){
        int src, dest;
        cin>>src>>dest;
        add_edge(src, dest, true);
    }

    ans.resize(n, -1);

    int src_node;
    cin>>src_node;

    ans[src_node] = 0;

    bfs(src_node);

    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }

    cout<<endl;





    return 0;
}