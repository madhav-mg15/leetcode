class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n,2), suf(n,2);
        pre[0] = 1;
        suf[n-1] = 1;
        for(int i=2;i<n;i++) if(nums[i]-nums[i-1] == nums[i-1]-nums[i-2]) pre[i] = pre[i-1]+1;
        for(int i=n-3;i>=0;i--) if(nums[i+1]-nums[i] == nums[i+2]-nums[i+1]) suf[i] = suf[i+1]+1;
        int ans = max(pre[n-2]+1, suf[1]+1);
        for(int i=1;i<n-1;i++){
            if(i<n-2 && ((nums[i+1]-nums[i-1]) == 2*(nums[i+2]-nums[i+1]))){
                ans = max(ans, suf[i+1]+2);
                if(i>1 && nums[i-1]-nums[i-2] == nums[i+2]-nums[i+1]) ans = max(ans, pre[i-1]+suf[i+1]+1); 
            }
            if(i>1 && ((nums[i+1]-nums[i-1]) == 2*(nums[i-1]-nums[i-2]))) ans = max(ans, pre[i-1]+2);
            ans = max({ans, pre[i]+1, suf[i]+1});
        }
        return ans;
    }
};