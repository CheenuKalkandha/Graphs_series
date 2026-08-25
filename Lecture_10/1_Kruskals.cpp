#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;                  //no of vertices
vector<int>parent;

struct Edge{
    int src;
    int dest; 
    int wt;
};

bool cmp(Edge e1, Edge e2){
    return e1.wt < e2.wt;
}

int find(int x){
    if(parent[x]==x) return x;
    return parent[x] = find(parent[x]);
}

void Union(int a, int b, vector<int>&rank){
    a = find(a);
    b = find(b);

    if(a==b) return;             //means both have same parent, so if u make an edge then cycle will be formed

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

ll kruskals(vector<Edge>&input, int e, vector<int>&rank){
    sort(input.begin(), input.end(), cmp);
    int edge_count = 0;            //no. of edges that we've picked, at final moment we will have (n-1) edges in out subgraph i.e. our tree or MST
    int i = 0;
    ll ans = 0;                  //total edge_weight of out MST
    while(edge_count < n-1 && i<input.size()){
        Edge curr = input[i];       //edge with min weight
        int src_par = curr.src;
        src_par = find(src_par);
        int dest_par = curr.dest;
        dest_par = find(dest_par);
        if(src_par != dest_par){
            Union(src_par, dest_par, rank);
            edge_count++;
            ans = ans + curr.wt;
        }
        i++;        //this 'i' traverses over the input vector, doesn't matter we picked or not the edge, we will have to move to the next edge
    }
    return ans;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int e;
    cin>>n>>e;

    vector<Edge>v(e);
    vector<int>rank(n, 1);            //n nodes with each as its own parent
    parent.resize(n, -1);

    for(int i=0; i<n; i++){
        parent[i] = i;
    }

    for(int i=0; i<e; i++){
        cin>>v[i].src>>v[i].dest>>v[i].wt;
    }

    cout<<kruskals(v, e, rank);


    





    return 0;
}