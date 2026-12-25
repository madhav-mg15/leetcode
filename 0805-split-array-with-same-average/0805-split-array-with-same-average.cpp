using ll = long long;
class Solution {
public:
    void generate(int i, int n, int k, ll sum, vector<vector<ll>>& v, vector<int>& nums){
        if(i==n){
            v[k].push_back(sum);
            return;
        }
        generate(i+1,n,k,sum,v,nums);
        generate(i+1,n,k+1,sum+nums[i],v,nums);
    }
    bool splitArraySameAverage(vector<int>& nums) {
        int n = nums.size();
        int sz = n/2, sz1 = n-n/2;
        ll s = accumulate(nums.begin(), nums.end(), 0LL);
        vector<vector<ll>> left(sz+1), right(sz1+1);
        generate(0,sz,0,0,left,nums);
        generate(sz,n,0,0,right,nums);
        for(auto &x:right) sort(x.begin(), x.end());
        for(int k=1;k<n;k++){
            if((s*k)%n != 0) continue;
            ll target = (s*k)/n;
            for(int i=0;i<=sz;i++){
                int j = k-i;
                if(j<0 || j>sz1) continue;
                for(auto x:left[i]) if(binary_search(right[j].begin(), right[j].end(), target-x)) return true;
            }
        }
        return false;
    }
};