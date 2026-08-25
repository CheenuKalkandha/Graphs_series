#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define pp pair<int, int>

int n;
vector<vector<pair<int, int>>>v;
priority_queue<pp, vector<pp>, greater<pp>>pq;
vector<int>ans;

void add_edge(int src, int dest, int wt, bool bi_dir){
    v[src].push_back({wt, dest});
    if(bi_dir) v[dest].push_back({wt, src});
}

void dijkstra(int src_node){
    pq.push({0, src_node});          //as the distance from src_node is zero
    ans[src_node] = 0;
    
    while(!pq.empty()){           //O((v+E)log V)
        int dist = pq.top().first;
        int curr = pq.top().second;
        pq.pop();

        if(dist > ans[curr]) continue;

        for(auto neigh : v[curr]){
            int neigh_dist = dist + neigh.first;
            if(neigh_dist < ans[neigh.second]){
                ans[neigh.second] = neigh_dist;
                pq.push({neigh_dist, neigh.second});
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
    ans.resize(n, INT_MAX);             //O(n) or O(V)

    while(e--){             //O(e);        
        int src, dest, wt;
        cin>>src>>dest>>wt;
        add_edge(src, dest, wt, true);
    }

    int src_node;
    cin>>src_node;

    dijkstra(src_node);

    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;




    return 0;
}