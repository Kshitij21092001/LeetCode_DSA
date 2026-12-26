class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> state(101,0);

        for(int i=0;i<bulbs.size();i++){
            if(state[bulbs[i]]==1)state[bulbs[i]]=0;
            else state[bulbs[i]]=1;
        }

        vector<int> ans;
        for(int i=0;i<101;i++){
            if(state[i]==1)ans.push_back(i);
        }
        return ans;
    }
};