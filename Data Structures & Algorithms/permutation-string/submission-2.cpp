class Solution {
public:
    bool compare(const vector<int>& hash1,const vector<int>&hash2)
    {
        for(int i=0;i<26;i++)
        {
            if(hash1[i]!=hash2[i])return false;
        }
        return true;
    }
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;
        vector <int> hash1(26);
        vector <int> hash2(26);
        for(int i=0;i<s1.size();i++)
        {
            hash1[s1[i]-'a']++;
        }

        int l=0;
        int r=s1.size()-1;
        for(int i=0;i<=(r-l);i++)
        {
            hash2[s2[i]-'a']++;
        }

            if(compare(hash1,hash2))
            {
                return true;
            }
        while(r<s2.size()-1)
        {
            if(compare(hash1,hash2))
            {
                return true;
            }
            else
            {
                hash2[s2[l]-'a']--;
                l++;
                r++;
                hash2[s2[r]-'a']++;
                if(compare(hash1,hash2))
            {
                return true;
            }

            }
        }

        return false;
        
    }
};
