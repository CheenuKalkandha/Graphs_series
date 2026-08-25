#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<vector<pair<int, int>>>v;
vector<int>store;

void add_edge(int src, int dest, int wt, bool bi_dir){
    v[src].push_back({dest, wt});
    if(bi_dir) v[dest].push_back({src, wt});
}

void dijkstra(int src_node){
    store[src_node] = 0;
    priority_queue<pair<int, int>>pq;
    pq.push({0, src_node});
    while(!pq.empty()){
        int dist = pq.top().first;
        int curr_node = pq.top().second;
        pq.pop();
        if(store[curr_node]<dist) continue;
        for(auto neigh : v[curr_node]){       //neigh is a pair of {edge_wt, neigh_node}
            int d = dist + neigh.second;
            if(store[neigh.first]>d){
                store[neigh.first] = d;
                pq.push({d, neigh.first});
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int e;
    cin>>n>>e;
    v.resize(n, vector<pair<int, int>>());
    while(e--){
        int src, dest, wt;
        cin>>src>>dest>>wt;
        add_edge(src, dest, wt, 1);
    }

    store.resize(n, INT_MAX);           //this stores the min distance required to reach a node 

    int src_node;
    cin>>src_node;

    dijkstra(src_node);

    for(int i=0; i<n; i++){
        cout<<store[i]<<" ";
    }

    cout<<endl;

    




    return 0;
}