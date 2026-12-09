class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        stack <pair<int,int>>st;
        vector <int>ans(temp.size());
        //{currentpos,maxpos}
        for(int i=0;i<temp.size()-1;i++)
        {
            st.push({temp[i],i});
            if(temp[i+1]>st.top().first)
            {
                while(st.empty()==false&&temp[i+1]>st.top().first)
                {
                ans[st.top().second]=(i+1)-st.top().second;
                st.pop();
                }
                

            }

            else
            {
                continue;
            }
            

        }
        return ans;
        
    }
};
