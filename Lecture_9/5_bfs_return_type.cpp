#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<vector<int>>v;
unordered_set<int>vis;
vector<int>parent;

void add_edge(int src, int dest, bool bi_dir){
    v[src].push_back(dest);
    if(bi_dir) v[dest].push_back(src);
}

bool bfs(int curr_node){
    queue<int>qu;
    qu.push(curr_node);
    while(!qu.empty()){
        int val = qu.front();
        qu.pop();
        for(auto neigh : v[val]){
            if(vis.find(neigh)==vis.end()){
                parent[neigh] = val;
                vis.insert(neigh);
                qu.push(neigh);
            }
            else{
                if(parent[val]!=neigh){
                    return true;           //cycle has been detected;
                }
            }
        }
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int e;
    cin>>n>>e;
    v.resize(n, vector<int>());
    parent.resize(n, -1);          //initially make parent of each node as -1

    while(e--){
        int src, dest;
        cin>>src>>dest;
        add_edge(src, dest, true);
    }

    bool f = 0;

    for(int i=0; i<n; i++){
        if(vis.find(i)==vis.end()){
            vis.insert(i);
            f = bfs(i);         //bfs will start from this ith node, this will be the start_node
            if(f){
                cout<<"cycle detected"<<endl;
                break;
            }
        }
    }

    if(!f) cout<<"no cycle"<<endl;




    return 0;
}