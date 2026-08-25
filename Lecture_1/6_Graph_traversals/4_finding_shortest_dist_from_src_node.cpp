#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<vector<int>>v;
unordered_set<int>vis;

void add_edge(int src, int dest, bool bi_dir = true){
    v[src].push_back(dest);
    if(bi_dir) v[dest].push_back(src);
}

void bfs(int src, vector<int>&dist){
    queue<int>qu;
    dist[src] = 0;
    qu.push(src);
    vis.insert(src);
    while(!qu.empty()){
        int curr = qu.front();
        qu.pop();
        cout<<curr<<" ";
        for(auto el : v[curr]){
            if(vis.find(el)==vis.end()){
                qu.push(el);
                dist[el] = dist[curr]+1;
                vis.insert(el);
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
        add_edge(src, dest, 1);
    }

    int src;
    cin>>src;
    vector<int>dist(n, -1);

    bfs(src, dist);

    cout<<endl;
    for(int i=0; i<dist.size(); i++){
        cout<<dist[i]<<" ";
    }
    cout<<endl;



    return 0;
}