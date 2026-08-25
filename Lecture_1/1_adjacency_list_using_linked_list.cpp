#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<list<int>>v;

void add_edge(int src, int dest, bool bi_dir = true){
    v[src].push_back(dest);
    if(bi_dir) v[dest].push_back(src);
}

void display(){
    for(int i=0; i<v.size(); i++){
        cout<<i<<" -> "<<"{";
        for(auto el : v[i]){
            cout<<el<<", ";
        }
        cout<<"}"<<endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>n;
    int e;
    cin>>e;
    v.clear();
    v.resize(n, list<int>());

    while(e--){
        int src, dest;
        cin>>src>>dest;
        add_edge(src, dest, 1);
    }

    display();


    return 0;
}