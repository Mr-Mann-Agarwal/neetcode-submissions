class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        int windows=n-k+1;
        multiset <int>mpp;
        vector <int> ans(windows);

        for(int i=0;i<k;i++)
        {
            mpp.insert(nums[i]);

        }

        for(int i=k;i<nums.size();i++)
        {
            ans[i-k]=*mpp.rbegin();
            mpp.erase(mpp.find(nums[i-k]));
            mpp.insert(nums[i]);
        }

        ans[windows-1]=*mpp.rbegin();

        return ans;


        
    }
};
