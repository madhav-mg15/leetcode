using ll = long long;
vector<ll> pre, cs;
ll k;
int n;
ll dp[1001];
class Solution {
public:
    ll sol(int l, int r){
        return pre[r+1]*(cs[r+1]-cs[l]) + k*(cs[n]-cs[l]);
    }
    ll f(int l){
        if(l==n) return 0;
        if(dp[l]!=-1) return dp[l];
        ll ans = LLONG_MAX;
        for(int r=l;r<n;r++) ans = min(ans, sol(l,r) + f(r+1));
        return dp[l] = ans;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k1) {
        n = nums.size();
        pre = vector<ll> (n+1,0);
        cs = vector<ll> (n+1,0);
        k = k1;
        memset(dp,-1,sizeof dp);
        for(int i=0;i<n;i++){
            pre[i+1] = pre[i] + nums[i];
            cs[i+1] = cs[i] + cost[i];
        }
        return f(0);
    }
};