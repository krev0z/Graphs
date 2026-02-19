#include <bits/stdc++.h>
using namespace std;

class Solution {
public : 
void dfs (int node , vector<int> adj[], vector<int> &vis, vector<int> &ans  ) {

        vis[node]=1 ; 
        ans.push_back(node) ; 

    for(auto it : adj[node]){

        if(!vis[it]) dfs(it , adj, vis, ans ) ; 

    }
}
};

int main() {
    
     int V = 6 ;
    vector<int> vis(V+1,0) ; 
    vector<int> ans ;
    vector<int> adj[V];

  
    adj[0] = {2,3};
    adj[1] = {4,5};
    adj[2] = {1};
    adj[3] = {2,5};
    adj[4] = {5};
   
    Solution sol ; 
    
	sol.dfs(0,adj,vis,ans) ; 
	
	for(auto p : ans) cout<< p << "  "  ; 
	cout<<endl ; 
	
	return 0; 
}

