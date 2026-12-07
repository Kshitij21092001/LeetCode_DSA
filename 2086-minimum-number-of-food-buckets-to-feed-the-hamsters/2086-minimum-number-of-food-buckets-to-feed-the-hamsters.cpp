class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        if(n==1){
            if(hamsters[0]=='H')return -1;
            return 0;
        }

        if(n==2){
            for(int i=0;i<n-1;i++){
                if(hamsters[i]=='H' && hamsters[i+1]=='H')return -1;
            }
        }
        else{
            for(int i=0;i<n-2;i++){
                if(hamsters[i]=='H' && hamsters[i+1]=='H' && hamsters[i+2]=='H')return -1;
            }
        }


        vector<int> food(n,0);
        if((hamsters[0]=='H' && hamsters[1]=='H') ||(hamsters[n-1]=='H' && hamsters[n-2]=='H'))return -1;
        if(hamsters[0]=='H')food[1]=1;

        for(int i=1;i<n-1;i++){
            if(hamsters[i]=='H' && food[i-1]==1)continue;
            else if(hamsters[i]=='H')food[i+1]=1;
        }
        if(hamsters[n-1]=='H'&&food[n-2]!=1)food[n-2]=1;

        int ans=accumulate(food.begin(),food.end(),0);
        return ans;
    }
};