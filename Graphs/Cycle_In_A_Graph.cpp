class Solution {
  public:
    bool isCyclic(vector<vector<int>>& adj){
        int n = adj.size();
        vector<int> indegree(n,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<adj[i].size();j++){
                int u = i, v = adj[i][j];
                indegree[v]++;
            }
        }
        queue<int> q;
        for(int i=0;i<n;i++){
            if(indegree[i] == 0) q.push(i);
        }
        while(q.size() > 0){
            int front = q.front();
            q.pop();
            for(int node : adj[front]){
                indegree[node]--;
                if(indegree[node] == 0) q.push(node);
            }
        }
        for(int i=0;i<n;i++){
            if(indegree[i] != 0) return true;
        }
        return false;
    }
};
