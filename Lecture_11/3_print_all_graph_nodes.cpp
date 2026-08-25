#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<vector<int>>v;
unordered_set<int>vis;

void add_edge(int src, int dest, bool bi_dir){
    v[src].push_back(dest);
    if(bi_dir) v[dest].push_back(src);
}

void dfs(int curr_node){
    vis.insert(curr_node);
    cout<<curr_node<<" ";
    for(auto neigh : v[curr_node]){
        if(vis.find(neigh)==vis.end()){
            dfs(neigh);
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

    int src_node;
    cin>>src_node;          //we will start our dfs from this node

    dfs(src_node);




    return 0;
}