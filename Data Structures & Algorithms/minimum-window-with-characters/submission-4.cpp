#include <climits>
class Solution {
public:

    bool containhash(const vector<int> &shash,const vector<int> & thash)
    {
        for(int i=0;i<shash.size();i++)
        {
            if(shash[i]<thash[i])
            {
                return false;
            }
        }

        return true;



    }

    string minWindow(string s, string t) {
        //fucking 4th solution
        //ah
       
        string ans;

        if(s.size()<t.size())return ans;

        vector <int>h1(60);
        vector <int>h2(60);
        pair <int,int>best;
        int bestlen=INT_MAX;
        int beststart;

        //hashing t
        for(auto c:t)
        {
            h1[c-'A']++;
        }

        int l=0;
        int r=t.size()-1;

        //initial hash
        for(int i=l;i<=r;i++)
        {
            h2[s[i]-'A']++;
        }

        while(r<s.size())
        {
            if(!containhash(h2,h1))
            {
                if(r!=s.size()-1)
                {
                    r++;
                    h2[s[r]-'A']++;

                }

                else
                {
                    break;
                }
            }

            else
            {
                //shrinking from l 
                while(containhash(h2,h1))
                {
                    h2[s[l]-'A']--;
                    l++;
                }
                if(!containhash(h2,h1))
                {
                    //now window dosnt contain h1 so we revertit to it contains h1
                    l--;
                    //h2[s[l]-'A']--;
                    if((r-l+1)<bestlen)
                    {
                        bestlen=r-l+1;
                        beststart=l;

                    }
                    //checking if shift is possible
                    if(r!=s.size()-1)
                    {
                        //shifting the window by 1 and restarting the wholw thing
                        l++;
                        r++;
                        h2[s[r]-'A']++;

                    }

                    else 
                    {
                        break;
                    }

                }
            }

        }

            if (bestlen == INT_MAX) return "";

            for(int i=beststart;i<beststart+bestlen;i++)
            {
                ans.push_back(s[i]);
            }

            return ans;


        
        

        
        
    }
};
