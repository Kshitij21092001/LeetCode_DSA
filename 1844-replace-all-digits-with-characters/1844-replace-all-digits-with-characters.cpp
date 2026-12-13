class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();

        for(int i=1;i<n;i+=2){
            int num=s[i]-'0';
            char ch=s[i-1]+num;
            s[i]=ch;
        }
        return s;
    }
};