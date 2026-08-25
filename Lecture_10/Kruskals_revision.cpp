//kruskals code:-
#include<bits/stdc++.h>
using namespace std;
#define ll long long

int n, e;
vector<int>parent;
int ans = 0;

struct Edge{
    public:
    int src;
    int dest;
    int wt;
};

vector<Edge>v;

int find(int x){
    if(parent[x]==x) return x;
    return parent[x] = find(parent[x]);
}

bool Union(int a, int b, vector<int>&rank){
    a = find(a);
    b = find(b);
    
    if(a==b) return true;             //cycle will be made if we consider this Edge
    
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
    return false;
}


bool cmp(Edge e1, Edge e2){
    return e1.wt < e2.wt;
}

int main(){
    
    cin>>n>>e;
    v.resize(e);
    
    for(int i=0; i<e; i++){
        cin>>v[i].src>>v[i].dest>>v[i].wt;
    }
    
    sort(v.begin(), v.end(), cmp);
    parent.resize(n, -1);
    vector<int>rank(n, 1);
    
    for(int i=0; i<n; i++){
        parent[i] = i;
    }
    
    //total edge count will always be n-1
    
    int i = 0;
    int edge_count = 0;
    while(i<v.size() && edge_count<=n-2){
        bool f = Union(v[i].src, v[i].dest, rank);
        if(!f){
            //it means that considering this node won't create cycle
            ans = ans + v[i].wt;
            edge_count++;
        }
        i++;
    }
    
    if(edge_count!=n-1){
        cout<<"MST is not possible"<<endl;
    }
    
    else cout<<ans<<endl;             //our MST weight
    
    
    
    
    
    
    
    
    
    
    
    
    return 0;
}