#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<vector<int>>v;
unordered_set<int>vis;           //inn visited nodes se ham kabhi bhi dfs nahi chalayenge

void add_edge(int src, int dest, bool bi_dir){
    v[src].push_back(dest);
    if(bi_dir) v[dest].push_back(src);
}

//T.C. = O(V(V+E))             not the most optimal way

bool dfs(int curr_node, int start_node){
    vis.insert(curr_node);
    for(auto neigh : v[curr_node]){
        if(vis.find(neigh)==vis.end()){
            bool flag = dfs(neigh, start_node);
            if(flag) return true;        //cycle detected, bro!!!!
        }
        else{
            if(neigh==start_node){
                return true;
            }
            // else{
            //     return false;             don't return here, you are ending the recursion too early
            // }
        }
    }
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

    bool f = 0;

    for(int i=0; i<n; i++){
        // if(vis.find(i)==vis.end()){
        vis.clear();
            f = dfs(i, i);
            if(f){
                //cycle has been found;
                cout<<"cycle detected"<<endl;
                break;
            }
        // }
    }

    if(!f){
        cout<<"no cycle here babe!!!"<<endl;
    }









    return 0;
}