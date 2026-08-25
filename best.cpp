#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<vector<int>>v;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, e;
    cin>>n>>e;
    v.clear();
    v.resize(n, vector<int>());
    while(e--){
        int src;
        int dest;
        cin>>src>>dest;
        v[src].push_back(dest);
        v[dest].push_back(src);     //as the graph is bidirectional
    }

    for(int i=0; i<n; i++){
        cout<<i<<" =>"<<" {";
        for(int j=0; j<v[i].size(); j++){
            cout<<v[i][j]<<", ";
        }
        cout<<"}";
        cout<<endl;
    }

    return 0;
}