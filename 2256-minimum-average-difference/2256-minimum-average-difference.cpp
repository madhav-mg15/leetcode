using ll = long long;
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), ans = INT_MAX, mni = -1;
        ll rs=0, ls=0;
        for(int x:nums) rs += x;
        for(int i=0;i<n;i++){
            ls += nums[i];
            rs -= nums[i];
            ll d1 = ls/(i+1);
            ll d2 = i==n-1 ? 0: rs/(n-i-1);
            if(abs(d1-d2)<ans){
                ans = abs(d1-d2);
                mni = i;
            }
            if(ans==0) return mni;
        }
        return mni;
    }
};