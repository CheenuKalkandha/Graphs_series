#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;                 //no of vertices in graph
vector<vector<int>>v;
vector<int>parent;
unordered_set<int>vis;
bool zhanda = 0;

void add_edge(int src, int dest, bool bi_dir){
    v[src].push_back(dest);
    if(bi_dir) v[dest].push_back(src);
}

void bfs(int curr_node){
    queue<int>qu;
    qu.push(curr_node);
    while(!qu.empty()){
        int val = qu.front();
        qu.pop();
        for(auto neigh : v[val]){
            if(vis.find(neigh)==vis.end()){
                qu.push(neigh);
                vis.insert(neigh);
                parent[neigh] = val;
            }
            else{
                if(parent[val]!=neigh){
                    zhanda = true;                //cycle has been detected
                    return;
                }
            }
        }
    }
    // return false;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int e;
    cin>>n>>e;
    v.resize(n, vector<int>());
    parent.resize(n, -1);               //initially make the parent of each node as -1

    while(e--){
        int src, dest;
        cin>>src>>dest;
        add_edge(src, dest, true);
    }

    bool flag = 0;

    for(int i=0; i<n; i++){
        if(vis.find(i)==vis.end()){
            vis.insert(i);
            bfs(i);          //ek connected component ki saari nodes to only one node se hi visite ho jayengi bhai
        }
    }

    if(zhanda) cout<<"cycle detected"<<endl;
    else cout<<"no cycle"<<endl;



    return 0;
}