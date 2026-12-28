class Solution {
public:

    vector<pair<int,int>> mergeInterval(vector<pair<int,int>>& intervals){
        sort(intervals.begin(),intervals.end());

        vector<pair<int,int>> ans;
        if(intervals.size()==0)return ans;
        ans.push_back(intervals[0]);
        for(int i=1;i<intervals.size();i++){
            if(ans.back().second<intervals[i].first)ans.push_back(intervals[i]);
            else{
                ans.back().second=max(ans.back().second,intervals[i].second);
            }
        }
        return ans;
    }

    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<pair<int,int>> intervals;

        for(int i=0;i<n;i++){
            if(lights[i]!=0){
                int start=max(0,i-lights[i]);
                int end=min(n-1,i+lights[i]);
                intervals.push_back({start,end});
            }
        }

        vector<pair<int,int>> mergedIntervals=mergeInterval(intervals);

        if(mergedIntervals.size()==0)return (n+2)/3;

        int total=0;

        int firstInterval=mergedIntervals[0].first;
        total+=(firstInterval+2)/3;

        for(int i=1;i<mergedIntervals.size();i++){
            int gap=(mergedIntervals[i].first-mergedIntervals[i-1].second-1);
            total+=(gap+2)/3;
        }

        int secondInterval=(n-1)-mergedIntervals.back().second;
        total+=(secondInterval+2)/3;

        return total;
    }
};