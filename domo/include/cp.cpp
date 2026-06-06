#include <iostream>
#include <vector>
#include <queue>
#include <functional>
#include <climits>
using namespace std;
int prim(vector<vector<int>>&mat){
    int n=mat.size();
    if(n==0) return 0;
    vector<bool>visited(n,false);
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>>p;
    int tweight=0;
    int nodeuse=0;
    p.push({0,0});
    while(!p.empty()&&nodeuse<n){
        auto [weight,u]=p.top();
        p.pop();
        if(visited[u])continue;
        visited[u]=true;
        tweight=tweight+weight;
        nodeuse++;
        for(int v=0;v<n;v++){
            if(!visited[v]&&mat[u][v]>0){
                p.push({mat[u][v],v});
            }
        }
    }
    return tweight;
}
int main(){
    int n;
    cin>>n;
    vector<vector<int>>mat(n, vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
        }
    }
    int T=prim(mat);
}