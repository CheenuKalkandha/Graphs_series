#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<vector<int>>v;
unordered_set<int>vis;
int ans = 0;

void add_edge(int src, int dest, bool bi_dir = 1){
    v[src].push_back(dest);
    if(bi_dir) v[dest].push_back(src);
}

void dfs(int curr_node){
    cout<<curr_node<<" ";
    vis.insert(curr_node);
    for(auto neigh : v[curr_node]){
        if(vis.find(neigh)==vis.end()){
            dfs(neigh);
        }
    }
}

// void connected_component(int start_node){
//     if(vis.find(start_node)==vis.end()){
//         ans++;
//         dfs(start_node);
//         cout<<endl;
//     }
// }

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

    for(int i=0; i<n; i++){
        //if from a vertex we can initialise the dfs then we have got one more connected component
        if(vis.find(i)==vis.end()){
            ans++;
            dfs(i);
            cout<<endl;
        }
        // connected_component(i);
    }

    cout<<ans<<endl;



    

    return 0;
}