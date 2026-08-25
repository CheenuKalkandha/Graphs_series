#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<vector<int>>v;
unordered_set<int>vis;
queue<int>qu;

void add_edge(int src, int dest, bool bi_dir = 1){
    v[src].push_back(dest);
    if(bi_dir) v[dest].push_back(src);
}

void bfs(int src){
    qu.push(src);         //inserted first node in the queue
    vis.insert(src);
    while(!qu.empty()){
        int curr = qu.front();
        // vis.insert(curr);
        cout<<curr<<" ";
        qu.pop();
        for(auto el : v[curr]){
            if(vis.find(el)==vis.end()){
                qu.push(el);
                vis.insert(el);
            }
        }
    }
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int e;
    cin>>n>>e;
    v.resize(n, vector<int>());

    while(e--){
        int src, dest;
        cin>>src>>dest;
        add_edge(src, dest, 1);
    }

    int src;        //yha se apna bfs start hoyega
    cin>>src;

    bfs(src);




    return 0;
}