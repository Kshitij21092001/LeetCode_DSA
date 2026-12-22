class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);

        for(int i=0;i<s.length();i++){
            freq[s[i]-'a']++;
        }

        vector<int> count;
        for(int i=0;i<26;i++){
            if(freq[i]!=0)count.push_back(freq[i]);
        }
        sort(count.begin(),count.end());

        if(count.size()<=k)return 0;

        int ans=0;
        int target=count.size()-k;

        for(int i=0;i<target;i++){
            ans+=count[i];
        }
        return ans;
    }
};