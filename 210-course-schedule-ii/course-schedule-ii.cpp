class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& prerequisites) {
        //adj list maker
        // prerequisites.size();
        vector<vector<int>> g(n);
        for(auto x : prerequisites){
            g[x[1]].push_back(x[0]);
        }
        //cycle detection
        vector<bool> p (n,0);
        vector<bool> v (n,0);
        stack<int> s;
        for(int i=0 ; i<n ; i++){
            if(!v[i]){
                if(cycleDetector(g,p,v,i))
                    return {};
            }
        }
        for(int i=0 ; i<n ; i++){
            v[i] = 0;
        }
        for(int i=0 ; i<n ; i++){
            if(!v[i])
                topologicalSort(g,v,i,s);
        }
        vector<int> ans;
        while(!s.empty()){
            ans.push_back(s.top());
            s.pop();
        }
        return ans;
    }
private:

    void topologicalSort(vector<vector<int>>& g, vector<bool>& vis, int src , stack<int>& s){
        vis[src] = 1;
        
        for(auto x : g[src]){
            if(!vis[x])
                topologicalSort(g,vis,x,s);
        }

        s.push(src);
    }

    bool cycleDetector(vector<vector<int>>& g , vector<bool>& p ,vector<bool>& vis ,int s){ 
        vis[s] = 1;
        p[s] = 1;
        for(auto x : g[s]){
            if(!vis[x]){
                if(cycleDetector(g,p,vis,x))
                    return true;
            }
            else if(p[x])
                return true;
        }
        p[s] = 0;
        return false;
    }
};