class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string, int> mp;
        for(string s : arr){
            mp[s]++;
        }
        int it = 0;
        for(string s : arr){
            if(mp[s] == 1)
                it++;
            if(it == k)
                return s;
        }
        return "";
    }
};