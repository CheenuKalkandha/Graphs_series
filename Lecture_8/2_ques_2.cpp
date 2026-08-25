#include <bits/stdc++.h>
using namespace std;
using ll = long long;

/*Qestion:-
    find all the nodes that come in at least one shortest path from src to dest, you 
    are given an undirected and unweighted graph.
*/

int n;
vector<vector<int>>v;
vector<int>ans;
vector<vector<int>>paths;
unordered_set<int>visited;

void add_edge(int src, int dest, bool bi_dir){
    v[src].push_back(dest);
    v[dest].push_back(src);
}

void bfs(int src_node, int curr_dist){
    queue<pair<int, int>>qu;
    unordered_set<int>vis;
    qu.push({src_node, curr_dist});
    vis.insert(src_node);

    while(!qu.empty()){
        int curr = qu.front().first;
        int dist = qu.front().second;
        cout<<curr<<" ";
        ans[curr] = dist;
        qu.pop();
        for(auto neigh : v[curr]){
            if(vis.find(neigh)==vis.end()){
                qu.push({neigh, dist+1});
                vis.insert(neigh);
            }
        }
    }
}

void dfs(int curr_node, int dest, vector<int>&store){
    if(curr_node==dest){
        store.push_back(curr_node);
        paths.push_back(store);
        store.pop_back();         //this pop_back() was done so that other paths can be made
        return;
    }

    store.push_back(curr_node);
    visited.insert(curr_node);

    for(auto neigh : v[curr_node]){
        if(visited.find(neigh)==visited.end()){
            dfs(neigh, dest, store);
        }
    }

    visited.erase(curr_node);
    store.pop_back();
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int e;
    cin>>n>>e;
    v.resize(n+1, vector<int>());
    ans.resize(n+1, 0);

    while(e--){
        int src, dest;
        cin>>src>>dest;
        add_edge(src, dest, true);
    }

    int src_node;
    cin>>src_node;

    bfs(src_node, 0);

    cout<<endl;

    for(int i=1; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;

    int dest;
    cin>>dest;

    //ans vector contains the shortest distance of all nodes from src node

    vector<int>store;

    dfs(src_node, dest, store);

    int fact = ans[dest];         //tells us the min distance to reach from src to dest
    map<int, int>mp;

    cout<<"all paths are here:      "<<endl;
    bool flag = 0;

    for(int i=0; i<paths.size(); i++){
        if(paths[i].size()-1==fact) flag = 1;
        for(int j=0; j<paths[i].size(); j++){
            if(flag) mp[paths[i][j]]++;
            cout<<paths[i][j]<<" ";
        }
        flag = 0;
        cout<<endl;
    }

    cout<<"all nodes which come in the shortest path are:" <<endl;

    for(auto p : mp){
        cout<<p.first<<" ";
    }
    cout<<endl;







    return 0;
}