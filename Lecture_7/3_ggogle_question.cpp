#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<vector<char>>v;
int r, c;

void topobfs(){
    set<pair<int, int>>vis;              //{i, j}
    queue<pair<int, int>>qu;
    vector<vector<int>>indegree(r, vector<int>(c, 0));

    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            char ch = v[i][j];
            if(ch=='R'){
                if(j+1<c) indegree[i][j+1]++;
            }
            if(ch=='U'){
                if(i-1>=0) indegree[i-1][j]++;
            }
            if(ch=='L'){
                if(j-1>=0) indegree[i][j-1]++;
            }
            if(ch=='D'){
                if(i+1<r) indegree[i+1][j]++;
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>r>>c;
    
    v.resize(r, vector<char>(c));

    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            cin>>v[i][j];
        }
    }

    topobfs();




    return 0;
}