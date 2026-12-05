class Solution {
public:
    string resultingString(string s) {
        string st="";
        int n=s.length();
        
        for(int i=0;i<n;i++){
            if(!st.empty()){
                int diff=abs(st.back()-s[i]);

                if(diff==1 || diff==25){
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(s[i]);
        }
        return st;
    }
};