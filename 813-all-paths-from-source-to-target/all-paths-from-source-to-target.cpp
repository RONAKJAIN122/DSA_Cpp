class Solution {
public:
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& g) {
        int V = g.size();
        vector<bool> vis (V,0);
        vector<int> temp;
        vector<vector<int>> ans;
        DFS(g,temp,vis,ans,0,V-1);
        
        return ans;
    }
private:
    void DFS(vector<vector<int>>& g ,vector<int>& temp,vector<bool>& vis, vector<vector<int>>& a ,int curr, int end){
        
        if(curr == end){
            temp.push_back(end);
            a.push_back(temp);
            temp.pop_back();
            return;
        }

        vis[curr] = 1;
        temp.push_back(curr);

        for(auto x : g[curr]){
            if(!vis[x]){
                DFS(g,temp,vis,a,x,end);
            }
        }
        vis[curr] = 0;
        temp.pop_back();
    }
};