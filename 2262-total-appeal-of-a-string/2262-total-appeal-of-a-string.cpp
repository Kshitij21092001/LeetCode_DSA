class Solution {
public:
    long long appealSum(string s) {
        long long ans=0;
        vector<int> lastOcc(26,-1);
        int n=s.length();

        for(int i=0;i<n;i++){
            long long a=i-lastOcc[s[i]-'a'];
            long long b=n-i;
            ans+=(long long)(a*b);
            lastOcc[s[i]-'a']=i;
        }

        return ans;

    }
};