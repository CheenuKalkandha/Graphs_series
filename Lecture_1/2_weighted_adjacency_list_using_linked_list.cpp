#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<list<pair<int, int>>>v;

void add_edge(int src, int dest, int weight, bool bi_dir = true){
    v[src].push_back({dest, weight});
    if(bi_dir){
        v[dest].push_back({src, weight});
    }
}

void display(){
    for(int i=0; i<n; i++){
        cout<<i<<" -> "<<"[";
        for(auto p : v[i]){
            cout<<"{"<<p.first<<", "<<p.second<<"}"<<" , ";
        }
        cout<<"]"<<endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>n;        //no of vertices
    int e;
    cin>>e;
    v.clear();
    v.resize(n, list<pair<int, int>>());

    while(e--){
        int src;
        int dest;
        int wt;
        cin>>src>>dest>>wt;
        add_edge(src, dest, wt, true);
    }

    display();

    /*sample input:

        7
        7 
        0 2 2
        0 1 1
        2 5 2
        1 5 3
        2 3 6
        3 6 2
        6 4 9
        
    */



    

    return 0;
}