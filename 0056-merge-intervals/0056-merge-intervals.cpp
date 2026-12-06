class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> final;
        vector<int>data;
        int n=intervals.size();
        int i=0;

        while(i<n){
            data.push_back(intervals[i][0]);
            data.push_back(intervals[i][1]);
            i++;


            while(i<n && data[1]>=intervals[i][0]){
                data[1]=max(data[1],intervals[i][1]);
                i++;
            }
                
            final.push_back(data);
            while(data.size()){
                data.pop_back();
            }
        }
        return final;
    }
};