class Solution {
public:

    int maXfreq(const vector <int>& v)
    {
        int mx=0;
        for(auto n:v)
        {
            if(n>mx)mx=n;
        }
        return mx;
    }


    int characterReplacement(string s, int k) {
        int l=0;
        //int r=0;
        int maX=0;
        int n =s.size();
        vector <int>hash(26);

        for(int r=0;r<s.size();r++)
        {
            hash[s[r]-'A']++;
            int size =r-l+1;
            int check=size-maXfreq(hash);
            if(check<=k)
            {
                maX=max(maX,size);
            }
            else
            {
                    hash[s[l]-'A']--;
                    l++;
                    size =r-l+1;
                    check=size-maXfreq(hash);
                    if(check<=k)
                    {
                        maX=max(maX,size);
                    }
                
            }
        }

        return maX;



        
        
    }
};
