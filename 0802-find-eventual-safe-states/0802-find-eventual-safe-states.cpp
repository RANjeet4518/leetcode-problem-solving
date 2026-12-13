class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<vector<int>> adj(n);
        vector<int> ind(n,0);
        for(int i=0;i<n;i++){
            for(auto ele:graph[i]){
                adj[ele].push_back(i);
                ind[i]++;
            }
        }
        vector<int> ans;
        queue<int> q;
        for(int i=0;i<n;i++){
            if(ind[i]==0) q.push(i);
        }
        while(q.size()>0){
            int fr=q.front();
            q.pop();
            ans.push_back(fr);
            for(auto ele:adj[fr]){
                ind[ele]--;
                if(ind[ele]==0) q.push(ele);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
        
    }
};