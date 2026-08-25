#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<vector<int>>v;
unordered_set<int>vis;
vector<vector<int>>ans;
vector<int>store;

void add_edge(int src, int dest, bool bi_dir = true){
    v[src].push_back(dest);
    v[dest].push_back(src);
}

void traverse(int curr, int end){
    if(curr==end){
        store.push_back(curr);
        ans.push_back(store);
        store.pop_back();
        return;
    }
    vis.insert(curr);
    store.push_back(curr);
    for(auto neigh : v[curr]){
        if(vis.find(neigh)==vis.end()){
            traverse(neigh, end);
        }
    }
    vis.erase(curr);
    store.pop_back();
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

    int start, end;
    cin>>start>>end;

    traverse(start, end);

    for(int i=0; i<ans.size(); i++){
        for(int j=0; j<ans[i].size(); j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;




    return 0;
}