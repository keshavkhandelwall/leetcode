class Solution {
public:
    vector<int> leftmostBuildingQueries(vector<int>& heights,
                                        vector<vector<int>>& queries) {

        int n = heights.size();

        vector<vector<pair<int,int>>> store(n);

        vector<int> ans(queries.size(), -1);

        for(int i = 0; i < queries.size(); i++){

            int a = queries[i][0];
            int b = queries[i][1];

            if(a > b)
                swap(a,b);

            if(a == b || heights[a] < heights[b]){
                ans[i] = b;
            }
            else{
                store[b].push_back({heights[a], i});
            }
        }

        vector<pair<int,int>> st;

        for(int i = n-1; i >= 0; i--){

            for(auto &q : store[i]){

                int h = q.first;
                int idx = q.second;

                int l = 0;
                int r = st.size()-1;
                int res = -1;

                while(l <= r){

                    int mid = (l+r)/2;

                    if(st[mid].first > h){
                        res = st[mid].second;
                        l = mid+1;
                    }
                    else{
                        r = mid-1;
                    }
                }

                ans[idx] = res;
            }

            while(!st.empty() && st.back().first <= heights[i])
                st.pop_back();

            st.push_back({heights[i], i});
        }

        return ans;
    }
};