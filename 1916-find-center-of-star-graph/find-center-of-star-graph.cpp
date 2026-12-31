class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n= edges.size()+1;
        
        vector<int> indegree(n+1);
        for(auto it: edges){
            int u = it[0];
            int v = it[1];
            indegree[u]++;
            indegree[v]++;
        }
        for(int i=1; i<= n; i++){
            if(indegree[i] == n-1){
                return i;
            }
        }
        return 0;
    }
};