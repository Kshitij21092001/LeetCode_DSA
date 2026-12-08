class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();

        if(n==1)return 0;
        vector<long long> preSum(n,0);
        vector<long long> postSum(n,0);
        long long currPreSum=0;
        long long currPostSum=0;

        for(int i=0;i<n;i++){
            currPreSum+=nums[i];
            currPostSum+=nums[n-i-1];
            preSum[i]=currPreSum;
            postSum[n-i-1]=currPostSum;
        }

        int ans=0;
        long long currMin=LLONG_MAX;

        for(int i=0;i<n-1;i++){
            long long first=preSum[i]/(i+1);
            long long last=postSum[i+1]/(n-i-1);

            long long diff=abs(first-last);
            if(diff==0)return i;
            if(diff<currMin){
                currMin=diff;
                ans=i;
            }
        }

        if(preSum[n-1]/n <currMin)return n-1;
        return ans;
    }
};