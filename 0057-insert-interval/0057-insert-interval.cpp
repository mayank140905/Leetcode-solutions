class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector <vector <int>> ans;
        int n = intervals.size();
        bool insert = false;

        for(int i=0;i<n;i++){

            if(newInterval[0] <= intervals[i][0] && insert == false){
                ans.push_back(newInterval);
                insert = true;
            }
            ans.push_back(intervals[i]);
        }
        if(insert == false){
            ans.push_back(newInterval);
        }

        // now merge begins
       
        if(ans.empty()) return ans;
        vector <vector <int>> res;

        int s1 = ans[0][0];
        int e1 = ans[0][1];
        for(int i=1; i< ans.size();i++){
            int s2 = ans[i][0];
            int e2 = ans[i][1];

            if(e1 >= s2){
                e1 = max(e1,e2); 
                continue;
            }
            res.push_back({s1,e1});
            s1 = s2;
            e1 = e2;
        }
        res.push_back({s1,e1});
        return res;
    }
};