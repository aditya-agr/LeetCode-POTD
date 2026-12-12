class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long res = 0;
        sort(nums.begin(), nums.end());
        int cnt = 0;
        int n = nums.size();
        for(int i=0; i<n; i++){
            if(nums[i] != 0)
                cnt++;
            if(cnt > 2)
                break;
        }
        if(cnt == 1)
            return 0;
        long long h = 100000;
        res = max(res, h*nums[n-1]*nums[n-2]*1LL);
        res = max(res, h*nums[0]*nums[1]*1LL);
        res = max(res, h*nums[0]*nums[n-1]*-1LL);
        return res;
    }
};