class TimeMap {
public:
    std::unordered_map<string,vector<pair<int,string>>> mpp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mpp[key].push_back({timestamp,value});
        
    }
    
    string get(string key, int timestamp) {

        int l=0;
        int r=mpp[key].size()-1;
        int mid ;

        while (l<=r)
        {
            mid = (l+r)/2;
            if(mpp[key][mid].first==timestamp)
            {
                return mpp[key][mid].second;
            }

            else if (mpp[key][mid].first>timestamp)
            {
                r=mid-1;
            }
           
            else if (mpp[key][mid].first<timestamp)
            {
                l=mid+1;
            }
        }

        if(r==-1)
        {
            return "";
        }

        return mpp[key][r].second;

        
    }
};
