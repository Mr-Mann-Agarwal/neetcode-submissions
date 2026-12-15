class Solution {
   public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<pair<int,int>>arr(n);
        for(int i=0;i<n;i++)
        {
            arr[i].first=heights[i];
            arr[i].second=i;
        }
        vector<int> pse(n);
        stack<int> st;
        for (int i = 0; i < n; i++) {
            if (st.empty()) {
                st.push(arr[i].second);
                pse[i] = -1;
            }

            else if (arr[i].first <= heights[st.top()]) {
                while (st.empty()==false&&arr[i].first <= heights[st.top()]) {
                    st.pop();
                }
                if (st.empty() == true)
                {
                    pse[i]=-1;
                }
                else
                {
                    pse[i]=st.top();
                }

                st.push(arr[i].second);
            }

            else if (arr[i].first > heights[st.top()]) {
                pse[i] = st.top();
                st.push(arr[i].second);
            }
        }

        //code for nse
        vector<int>nse(n);
        stack <int>st2;

        for(int i=n-1;i>=0;i--)
        {
            if (st2.empty()) {
                st2.push(arr[i].second);
                nse[i] = n;
            }

            else if(arr[i].first>heights[st2.top()])
            {
                nse[i]=st2.top();
                st2.push(arr[i].second);
            }

            else if(arr[i].first<=heights[st2.top()])
            {
                while(st2.empty()==false&&arr[i].first<heights[st2.top()])
                {
                    st2.pop();
                }

                if(st2.empty())
                {
                    st2.push(arr[i].second);
                    nse[i] = n;
                }

                else
                {
                    nse[i]=st2.top();
                    st2.push(arr[i].second);
                }
            }

        }
        int max=-1;
        int area;
        //for max area
        for(int i=0;i<n;i++)
        {
            area =heights[i]*(nse[i]-pse[i]-1); 
            if(area>max)
            {
                max=area;
            }
            else
            {
                continue;
            }
        }

        return max;


    }
};
