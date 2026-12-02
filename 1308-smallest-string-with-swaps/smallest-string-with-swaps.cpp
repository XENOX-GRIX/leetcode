class Solution {
public:
    vector<vector<int>> graph;
    vector<int> pool; 
    void dfs(int pos, vector<int> &vis){
        if(vis[pos] == 1) return ; 
        vis[pos] = 1; 
        pool.push_back(pos); 
        for(int i : graph[pos]){
            dfs(i, vis); 
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size(); 
        graph = vector<vector<int>>(n); 
        for(auto i : pairs){
            graph[i[0]].push_back(i[1]);
            graph[i[1]].push_back(i[0]); 
        }
        vector<int> vis(n,0); 
        for(int i = 0; i<n; i++){
            if(vis[i] == 0){
                pool.clear();
                pool.shrink_to_fit();  
                dfs(i, vis);
                string str; 
                for(int j : pool){
                    str.push_back(s[j]); 
                    // cout<<j<<" "; 
                }
                cout<<endl;
                sort(str.begin(), str.end()); 
                sort(pool.begin(), pool.end()); 
                int x = 0; 
                for(int j : pool){
                    s[j] = str[x++]; 
                }
            }
        }
        return s; 
    }
};