class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int v = graph.size();
        vector<int>color(graph.size() , -1);
        for(int i=0 ; i<v ; i++){
            if(color[i] == -1)
                if(!helper(graph,i,color))
                    return false;
        }
        return true;
    }
private:
    bool helper(vector<vector<int>>& graph , int src , vector<int>& color){
        
        queue<int> q;
        q.push(src); //src node
        color[src] = 0;
        while(!q.empty()){
            int curr = q.front();q.pop();
            
            for(auto v : graph[curr]){
                if(color[v] == -1){
                    color[v] = !color[curr];
                    q.push(v);
                }
                else if(color[v] == color[curr])
                    return false;
            }
        }
        return true;
    }
};