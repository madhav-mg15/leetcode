class NumArray {
public:
    vector<int> bit;
    vector<int> nums;
    int n;
    NumArray(vector<int>& nums1) {
        nums = nums1;
        n = nums.size();
        bit = vector<int> (n+1,0);
        for(int i=0;i<n;i++) add(i,nums[i]);
    }

    void add(int i, int x){
        i++;
        for(;i<=n;i += (i&-i)) bit[i] += x;
    }
    
    void update(int index, int val) {
        add(index, val-nums[index]);
        nums[index] = val;
    }
    
    int sum(int index){
        int ans = 0;
        for(;index>0; index -= (index & -index)) ans += bit[index];
        return ans;
    }

    int sumRange(int left, int right) {
        return sum(right+1) - sum(left);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */