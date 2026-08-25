#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<vector<int>>v;
vector<int>parent;

void add_edge(int src, int dest, bool bi_dir){
    v[src].push_back(dest);
    if(bi_dir) v[dest].push_back(src);
}

int find(int x){
    if(parent[x]==x) return x;
    return parent[x] = find(parent[x]);
}

bool Union(int a, int b, vector<int>&rank){
    a = find(a);
    b = find(b);

    if(a==b) return false;       //it means that there is cycle in graph

    if(rank[a]>rank[b]){
        parent[b] = a;
    }
    else if(rank[b]>rank[a]){
        parent[a] = b;
    }
    else{
        parent[a] = b;
        rank[b]++;
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int e;
    cin>>n>>e;

    v.resize(n, vector<int>());
    parent.resize(n, 0);

    for(int i=0; i<n; i++){
        parent[i] = i;
    }

    //this is  not the good method
    
    while(e--){
        int src, dest;
        cin>>src>>dest;
        add_edge(src, dest, true); 
    }

    vector<int>rank(n, 1);           //har node ka sirf khud se link hai initially

    bool f = 1;

    for(int i=0; i<n; i++){
        for(auto el : v[i]){
            if(i>el) continue;         //as we need to process only one direction of an edge
            f = Union(i, el, rank);
            if(!f){
                break;           //cycle has been detected
            }
        }
        if(!f) break;
    }

    if(f){
        cout<<"no cycle"<<endl;
    }
    else{
        cout<<"cycle detected"<<endl;
    }





    




    return 0;
}