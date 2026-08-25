#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define pp pair<int, int>

int n;
vector<vector<pair<int, int>>>v;
vector<vector<int>>edge;

ll prims(int src){
    priority_queue<pp, vector<pp>, greater<pp>>pq;        //need a min_heap   {wt, node}
    unordered_set<int>vis;
    vector<int>parent(n, -1);
    unordered_map<int, int>mp;
    for(int i=0; i<n; i++){
        mp[i] = INT_MAX;
    }
    pq.push({0, src});
    mp[src] = 0;
    int edge_count = 0;       //0->n-1
    int result = 0;            //store the sum of weights here
    while(edge_count < n && !pq.empty()){
        pp curr = pq.top();
        if(vis.find(curr.second)!=vis.end()){
            //if that node has already been visited
            pq.pop();
            continue;
        }
        vis.insert(curr.second);
        edge_count++;
        result = result + curr.first;
        pq.pop();
        for(auto neigh : v[curr.second]){
            if(vis.find(neigh.first)==vis.end() && mp[neigh.first]>neigh.second){
                //graph mai first element of pair is node while second element of pair is weight
                pq.push({neigh.second, neigh.first});
                parent[neigh.first] = curr.second;
                mp[neigh.first] = neigh.second;
            }
        }
    }
    return result;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int e;
    cin>>n>>e;

    edge.clear();
    edge.resize(e, vector<int>(3, -1));
    v.clear();
    v.resize(n, vector<pair<int, int>>());

    for(int i=0; i<e; i++){
        int src, dest, wt;
        cin>>src>>dest>>wt;
        src--;
        dest--;
        edge[i] = {src, dest, wt};
        v[src].push_back({dest, wt});
        v[dest].push_back({src, wt});
    }

    int start_node;
    cin>>start_node;
    start_node--;              //will turn it into 0-based indexing

    cout<<prims(start_node)<<endl;

    








    return 0;
}