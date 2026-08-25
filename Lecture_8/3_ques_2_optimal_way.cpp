#include <bits/stdc++.h>
using namespace std;
using ll = long long;

/*Qestion:-
    find all the nodes that come in at least one shortest path from src to dest, you 
    are given an undirected and unweighted graph.
*/

int n;
vector<vector<int>>v;
vector<vector<int>>paths;
unordered_set<int>visited;

void add_edge(int src, int dest, bool bi_dir){
    v[src].push_back(dest);
    v[dest].push_back(src);
}

void bfs(int src_node, int curr_dist, vector<int>&ans1){
    queue<pair<int, int>>qu;
    unordered_set<int>vis;
    qu.push({src_node, curr_dist});
    vis.insert(src_node);

    while(!qu.empty()){
        int curr = qu.front().first;
        int dist = qu.front().second;
        cout<<curr<<" ";
        ans1[curr] = dist;
        qu.pop();
        for(auto neigh : v[curr]){
            if(vis.find(neigh)==vis.end()){
                qu.push({neigh, dist+1});
                vis.insert(neigh);
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int e;
    cin>>n>>e;
    v.resize(n+1, vector<int>());
    vector<int>ans1;
    vector<int>ans2;
    ans1.resize(n+1, 0);
    ans2.resize(n+1, 0);

    while(e--){
        int src, dest;
        cin>>src>>dest;
        add_edge(src, dest, true);
    }

    int src_node;
    cin>>src_node;

    bfs(src_node, 0, ans1);

    cout<<endl;

    for(int i=1; i<ans1.size(); i++){
        cout<<ans1[i]<<" ";
    }
    cout<<endl;

    int dest;
    cin>>dest;

    bfs(dest, 0, ans2);          //ye dest se har node ka shortest path batayega

    //ans1 and ans2 vectors contains the shortest distance of all nodes from src node

    cout<<endl;
    
    for(int i=1; i<ans2.size(); i++){
        cout<<ans2[i]<<" ";
    }
    cout<<endl;

    int comp = ans1[dest];          //this is the shortest distance of dest from src
    
    vector<int>ans;

    for(int i=1; i<ans1.size(); i++){
        if(ans1[i]+ans2[i]==comp){
            ans.push_back(i);
        }
    }

    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;



    







    return 0;
}