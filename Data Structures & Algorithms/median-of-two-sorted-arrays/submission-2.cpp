#include <algorithm>
#include <functional>
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        /* bruteforce
        vector <int>v3=nums1+nums2;
        std::sort(v3.begin(),v3.end());
        int n =v3.size()-1
        double ans=double(v3[n/2]+v3[(n+1)/2])/2;
        return ans; */

        //better
        int m=0;
        int n=0;
        vector<int> v3;
        if(nums1.size()==0)
        {
            int k =nums2.size()-1;
        double ans=double(nums2[k/2]+nums2[(k+1)/2])/2;
        return ans;
        }
        if(nums2.size()==0)
        {
            int k =nums1.size()-1;
        double ans=double(nums1[k/2]+nums1[(k+1)/2])/2;
        return ans;
        }
        

        while(m<nums1.size()&&n<nums2.size())
        {
            
            if(nums1[m]<=nums2[n])
            {
                v3.push_back(nums1[m]);
                m++;
            }
            else
            {
                v3.push_back(nums2[n]);
                n++;
            }

            if(m>nums1.size()-1)
            {
                for(int i=n;i<nums2.size();i++)
                {
                    v3.push_back(nums2[i]);
                }
            }
            if(n>nums2.size()-1)
            {
                for(int i=m;i<nums1.size();i++)
                {
                    v3.push_back(nums1[i]);
                }
            }

        }

        int k =v3.size()-1;
        double ans=double(v3[k/2]+v3[(k+1)/2])/2;
        return ans;







        
    }
};

