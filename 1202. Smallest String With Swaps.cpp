class Solution {
public:
    void bfs(vector<vector<int>> &adj, vector<int> &vis, vector<int> &cur, int node){
        queue<int> q;
        q.push(node);
        vis[node] = 1;
        while(!q.empty()){
            int u = q.front();
            q.pop();
            cur.push_back(u);
            for(int &v : adj[u]){
                if(vis[v])
                    continue;
                vis[v] = 1;
                q.push(v);
            } 
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        vector<vector<int>> adj(n);
        for(vector<int> &p : pairs){
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }
        vector<int> vis(n);
        for(int i=0; i<n; i++){
            if(vis[i] == 0){
                vector<int> cur;
                bfs(adj, vis, cur, i);
                int m = cur.size();
                string t = "";
                sort(cur.begin(), cur.end());
                for(int x=0; x<m; x++)
                    t += s[cur[x]];
                sort(t.begin(), t.end());
                for(int x=0; x<m; x++)
                    s[cur[x]] = t[x];
            }
        }
        return s;
    }
};