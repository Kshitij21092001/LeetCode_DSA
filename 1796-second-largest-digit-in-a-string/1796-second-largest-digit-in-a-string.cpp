class Solution {
public:
    int secondHighest(string s) {
        priority_queue<int,vector<int>,greater<int>> ans;
        unordered_set<int> st;

        int n=s.length();
        for(int i=0;i<n;i++){
            if(s[i]>='0' && s[i]<='9'){
                if(st.count(s[i]-'0')!=0)continue;
                ans.push(s[i]-'0');
                if(ans.size()>2)ans.pop();
                st.insert(s[i]-'0');
            }
        }

        if(ans.size()<2)return -1;
        return ans.top();
    }
};