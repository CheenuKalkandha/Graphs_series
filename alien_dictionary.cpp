#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<vector<int>>v;
vector<int>store;
vector<int>indegree(26, -1);

void toposort(){
    for(int i=0; i<26; i++){
        for(auto neigh : v[i]){
            indegree[neigh]++;
        }
    }
    queue<int>qu;
    for(int i=0; i<26; i++){
        if(indegree[i]==0) qu.push(i);
    }

    while(!qu.empty()){
        int val = qu.front();
        qu.pop();
        store.push_back(val);
        for(auto neigh : v[val]){
            indegree[neigh]--;

            if(indegree[neigh]==0) qu.push(neigh);
        }
    }


}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<string>given(n);
    bool flag = 1;

    int count = 0;
    for(int i=0; i<n; i++){
        cin>>given[i];         //it will be a string babe!!!!
        for(int j=0; j<given[i].size(); j++){
            if(indegree[given[i][j]-97]==-1){
                indegree[given[i][j]-97] = 0;        //all unique chars will be identified using this
                count++;               //this will keep a check on no of unique available chars
            }
        }
    }

    v.clear();
    v.resize(26, vector<int>());

    for(int i=0; i<n-1; i++){
        string str = given[i];
        string ptr = given[i+1];
        int j = 0;
        while(true){
            if(j>=str.size() || j>=ptr.size()) break;
            if(str[j]!=ptr[j]){
                v[str[j]-97].push_back(ptr[j]-97);        //ascii of 'a' = 97;
                break;
            }
            j++;
            if(j==ptr.size() && str.size()>ptr.size()){
                flag = 0;
                break;
            }
        }
        if(!flag) break;
    }

    if(!flag){
        cout<<"impossoble to make"<<endl;
    }

    else{
        toposort();

        if(store.size()!=count){
            cout<<"impossible to find order, as cycle has been detected"<<endl;
            for(int i=0; i<store.size(); i++){
                cout<<store[i]<<" ";
            }
            cout<<endl<<count<<endl;
        }

        else{
            string ans = "";

            for(int i=0; i<store.size(); i++){
                char ch = (char)(store[i]+97);
                ans = ans + ch;
            }

            cout<<ans<<endl;
        }

    }

    
    

    






    return 0;
}