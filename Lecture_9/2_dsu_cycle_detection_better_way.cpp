#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<int>parent;

int find(int x){
    if(parent[x]==x) return x;
    return parent[x] = find(parent[x]);
}

bool Union(int a, int b, vector<int>&rank){
    a = find(a);
    b = find(b);

    if(a==b) return true;          //cycle detected

    if(rank[a]>rank[b]){
        parent[b] = a;
    }
    else if(rank[a]<rank[b]){
        parent[a] = b;
    }
    else{
        parent[a] = b;
        rank[b]++;
    }

    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int e;
    cin>>n>>e;

    parent.resize(n, -1);
    for(int i=0; i<n; i++){
        parent[i] = i;
    }

    vector<int>rank(n, 1);

    //as we only need to process the edges, there is no need to make adjacency list

    while(e--){
        int src, dest;
        cin>>src>>dest;
        bool f = Union(src, dest, rank);
        if(f){
            cout<<"cycle detected"<<endl; 
            //jaisa hi kisi edge kai dono nodes ka parent same hua, then cycle detected and loop will break
            break;
        }
    }






   return 0;
}