class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> vis(101);
        int n = bulbs.size();
        for(int i=0; i<n; i++){
            if(vis[bulbs[i]])
                vis[bulbs[i]] = 0;
            else
                vis[bulbs[i]] = 1;
        }
        vector<int> res;
        for(int i=0; i<=100; i++)
            if(vis[i])
            res.push_back(i);

        return res;
    }
};