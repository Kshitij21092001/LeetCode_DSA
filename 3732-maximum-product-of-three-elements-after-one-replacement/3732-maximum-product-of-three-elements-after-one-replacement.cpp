class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();

        for(int i=0;i<n;i++){
            if(nums[i]<0)nums[i]*=(-1);
        }

        sort(nums.begin(),nums.end());
        long long ans=(long long)((long long)nums[n-1]*(long long)nums[n-2])*1e5;
        return ans;
    }
};