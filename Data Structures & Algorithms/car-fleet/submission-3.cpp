class Solution {
   public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, double>> pos(n);
        for (int i = 0; i < n; i++) {
            pos[i].first = position[i];
            pos[i].second = speed[i];
        }
        sort(pos.begin(), pos.end(), [](auto& a, auto& b) { return a.first < b.first; });
        // sorts the position in ascending order

        //time=distance/speed
        //target-pos/speed

        for(int i=0;i<n;i++)
        {
            pos[i].second=double((target-pos[i].first)/pos[i].second);
        }
        //now pos.second is time to reach the target
        int fleet=0;
            double ahead =0;
        for(int i=n-1;i>=0;i--)
        {
            double t=pos[i].second;
            if(t>ahead)
            {
                fleet++;
                ahead=t;
            }
            else
            {
                continue;
    
            }
        }

        return fleet;


    }
};
