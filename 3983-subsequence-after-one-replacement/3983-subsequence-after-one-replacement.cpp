class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m=s.length();
        int n=t.length();

        if(m>n)return false;

        vector<int> pref(m,-1);
        vector<int> suf(m,-1);

        int i=0;
        for(int j=0;j<n && i<m;j++){
            if(s[i]==t[j]){
                pref[i]=j;
                i++;
            }
        }

        if(i==m)return true;

        i=m-1;
        for(int j=n-1;j>=0 && i>=0;j--){
            if(s[i]==t[j]){
                suf[i]=j;
                i--;
            }
        }

        for(i=0;i<m;i++){
            if(i==0){
                if(n==1 || (suf[i+1]!=-1 && suf[1]>=1))return true;
            }

            else if(i==m-1){
                if(pref[m-2]!=-1 && pref[m-2]<=n-2)return true;
            }

            else{
                if(pref[i-1]!=-1 && suf[i+1]!=-1 && pref[i-1]+1<suf[i+1])return true;
            }
        }
        return false;
    }
};