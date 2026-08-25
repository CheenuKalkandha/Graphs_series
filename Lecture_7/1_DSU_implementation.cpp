#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<int>parent;

int find(int x){
    if(parent[x]==x) return x;
    return parent[x] = find(parent[x]);
}

void Union(int a, int b, vector<int>&rank){
    a = find(a);
    b = find(b);

    if(rank[a]<rank[b]){
        parent[a] = b;
        // rank[b]++;
    }
    else if(rank[a]>rank[b]){
        parent[b] = a;
        // rank[a]++;
    }
    else{
        parent[a] = b;
        rank[b]++;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;           //no of vertices in graph
    cin>>n;

    vector<int>rank;

    parent.resize(n+1, -1);
    rank.resize(n+1, 1);            //har element in the beginning apne aap se hi linked hai

    for(int i=0; i<=n; i++){
        parent[i] = i;          //each element is set as the parent of itself
    }

    int q;
    cin>>q;
    while(q--){
        int a, b;
        cin>>a>>b;
        Union(a, b, rank);
    }

    for(int i=0; i<n; i++){
        cout<<parent[i]<<" ";
    }
    cout<<endl;

    for(int i=0; i<n; i++){
        cout<<rank[i]<<" ";
    }
    cout<<endl;





    return 0;
}