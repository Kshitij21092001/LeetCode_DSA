class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;

        int n=nums.size();

        for(int i=0;i<n;i++){
            int maxEle=nums[i];
            int minEle=nums[i];
            for(int j=i;j<n;j++){
                maxEle=max(maxEle,nums[j]);
                minEle=min(minEle,nums[j]);
                ans+=(maxEle-minEle);
            }
        }
        return ans;
    }
};