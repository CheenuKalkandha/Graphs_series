#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<vector<int>>v;
unordered_set<int>vis;           //inn visited nodes se ham kabhi bhi dfs nahi chalayenge
unordered_set<int>node_vis;

void add_edge(int src, int dest, bool bi_dir){
    v[src].push_back(dest);
    if(bi_dir) v[dest].push_back(src);
}

bool dfs(int curr_node){
    vis.insert(curr_node);
    node_vis.insert(curr_node);
    for(auto neigh : v[curr_node]){
        if(vis.find(neigh)==vis.end() && node_vis.find(neigh)==node_vis.end()){
            bool f = dfs(neigh);
            if(f) return true;
        }
        else if(vis.find(neigh)!=vis.end()) return true;
    }
    vis.erase(curr_node);
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int e;
    cin>>n>>e;

    //this time our graph is directed, keep this thing in mind

    v.resize(n, vector<int>());
    while(e--){
        int src, dest;
        cin>>src>>dest;
        add_edge(src, dest, 0);
    }

    bool flag = 0;

    /*this for loop is being run because the graph may be disconnected, it might contain 
        several connected components in it and there is one more reason to this and this is 
        the reason that i first forgot to think. Let's say we start our dfs from the node 0,
        imagine 0 is the parent for none of the nodes or you can say that outdegree of 0 is 0. 
        This means that from node 0 we wouln't be able to go anywhere else, it might be the case
        that the nodes 1, 2 and 3 are making cycle in that graph (considering the grpah is connected),
        so that's why we travel to all nodes keeping the node_vis condition in mind.
        Take this e.g.:- n = 3, e = 3, nodes:=> 2 0, 2 1, 1 2.
    */
    for(int i=0; i<n; i++){
        if(node_vis.find(i)==node_vis.end()){
            flag = dfs(i);
            if(flag) break;
        }
    }

    if(flag){
        cout<<"cycle detected"<<endl;
    }
    else{
        cout<<"no cycle here babe!!!!!!"<<endl;
    }








    return 0;
}