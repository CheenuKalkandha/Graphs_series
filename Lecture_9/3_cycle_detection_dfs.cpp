#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<vector<int>>v;
vector<int>parent;
unordered_set<int>vis;

void add_edge(int src, int dest, bool bi_dir){
    v[src].push_back(dest);
    if(bi_dir) v[dest].push_back(src);
}

bool dfs(int curr_node){
    vis.insert(curr_node);
    for(auto neigh : v[curr_node]){
        if(vis.find(neigh)==vis.end()){
            parent[neigh] = curr_node;
            bool f = dfs(neigh);
            if(f) return true;
        }
        else{              //this will run when the neighbor of current_node has been visited
            if(parent[curr_node]!=neigh){
                return true;               //there is a cycle
            }
        }
    }
    // vis.erase(curr_node);         //no need to erase the visited nodes here
    return false;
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

    int src_node;
    cin>>src_node;  
    
    parent.resize(n, -1);

    bool flag = 0;
    for(int i=0; i<n; i++){           
        //this loop was run instead of one src_node because our graph may be disconnected,
        //there might be several connected components in the graph, so we need to traverse 
        //over all the connected components.
        if(vis.find(i)==vis.end()){
            flag = dfs(i);
        }
        if(flag) break;
    }

    if(flag){
        cout<<"cycle detected"<<endl;
    }
    else{
        cout<<"no cycle"<<endl;
    }





    return 0;
}