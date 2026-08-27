#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<vector<int>>v;
int n;
vector<int>ans;

void add_edge(int src, int dest, bool bi_dir = true){
    v[src].push_back(dest);
    if(bi_dir) v[dest].push_back(src);
}

void topoBFS(){
    vector<int>indegree(n, 0);
    for(int i=0; i<n; i++){
        for(auto neigh : v[i]){
            indegree[neigh]++;
        }
    }
    queue<int>qu;
    unordered_set<int>vis;
    for(int i=0; i<n; i++){
        if(indegree[i]==0){
            qu.push(i);
            vis.insert(i);
        }
    }

    while(!qu.empty()){
        int val = qu.front();
        cout<<val<<" ";
        qu.pop();
        ans.push_back(val);
        for(auto neigh : v[val]){
            if(vis.find(neigh)==vis.end()){
                indegree[neigh]--;
            }
            if(indegree[neigh]==0){
                qu.push(neigh);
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
    while(e--){
        int src, dest;
        cin>>src>>dest;
        add_edge(src, dest, 0);
    }

    topoBFS();

    if(ans.size()==n){
        cout<<"it's a DAG, there is no cycle in this graph"<<endl;
    }
    else{
        cout<<"it's not a DAG, cycle has been detected here"<<endl;
    }






    return 0;
}