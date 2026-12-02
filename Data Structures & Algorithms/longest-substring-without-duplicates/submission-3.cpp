#include <climits>
#include <algorithm>
class Solution {
public:
    int lengthOfLongestSubstring(const string& s) {
        unordered_set<char>myset;
        
        int l=0;
    
        int ans=0;
        for(int r=0;r<s.length();r++)
        {
            if(l==r)
            {
                //myset.insert(s[r]);

            }
            if(myset.count(s[r]))
            {
                // insert returns false if it already exixts ,so !fllse is true so this if statement will work 
                //when element existes in set
                while(myset.count(s[r]))
                {

                    myset.erase(s[l]);
                    l++;
                } 
            }

            if(!myset.count(s[r]))
            {
                //this will run when s[r] is not in set
                myset.insert(s[r]);
                if(myset.size()>ans)ans=myset.size();
            }


    
        }

        return ans;
        
    }
};
