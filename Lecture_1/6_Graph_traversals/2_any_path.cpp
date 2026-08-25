#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<vector<int>>v;
unordered_set<int>vis;

void add_edge(int src, int dest, bool bi_dir = true){
    v[src].push_back(dest);
    if(bi_dir) v[dest].push_back(src);
}

bool any_path(int curr, int dest){
    if(curr==dest){
        return true;
    }
    vis.insert(curr);
    for(auto el : v[curr]){
        if(vis.find(el)==vis.end()){
            bool f = any_path(el, dest);
            if(f) return true;
        }
    }
    vis.erase(curr);
    /*
    although there is no need of this vis.erase(curr) in any_path ques because :
    It will explore the entire subtree of 3 again, even though you've already 
    proved that no path from 3 reaches the destination.
    */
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
        add_edge(src, dest, 0);
    }

    int s, end;
    cin>>s>>end;

    cout<<any_path(s, end)<<endl;


    return 0;
}