#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<int>parent;

bool cmp(const vector<int>&a, const vector<int>&b){
    return a[2] < b[2];
}

int find(int x){
    if(parent[x]==x) return x;
    return parent[x] = find(parent[x]);
}

void Union(int a, int b, vector<int>&rank){
    a = find(a);
    b = find(b);

    if(a==b) return;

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

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int e;
    cin>>n>>e;

    vector<vector<int>>connections(e, vector<int>(3));

    for(int i=0; i<e; i++){
        int src, dest, wt;
        cin>>src>>dest>>wt;
        connections[i][0] = src;
        connections[i][1] = dest;
        connections[i][2] = wt;
    }

    sort(connections.begin(), connections.end(), cmp);

    parent.resize(n, -1);
    vector<int>rank(n, 1);
    for(int i=0; i<n; i++){
        parent[i] = i;
    }

    int i = 0;
    int edge_count = 0;
    ll ans = 0;

    while(i<e && edge_count<n-1){
        int src_par = connections[i][0];
        int dest_par = connections[i][1];
        int wt = connections[i][2];
        src_par = find(src_par);
        dest_par = find(dest_par);
        if(src_par != dest_par){
            Union(src_par, dest_par, rank);
            ans = ans + wt;
            edge_count++;
        }
        i++;
    }

    if(edge_count==n-1){
        cout<<ans<<endl;
    }
    else{
        cout<<-1<<endl;          //we have found disconnected graph
    }

    




    return 0;
}