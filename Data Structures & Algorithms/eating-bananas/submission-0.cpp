class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int r = *max_element(piles.begin(), piles.end());
        int l=1;
        int res = r;
        while(l<=r)
        {
            int k = (l+r)/2;
            long long ans = 0;
            for( int i=0; i<piles.size(); i++)
            {
                ans+=ceil(static_cast<double>(piles[i])/k);
            }
            if(ans<=h)
            {
                res = k;
                r=k-1;
            }
            else
            {
                l=k+1;
            }
        }
        return res;
        
    }

};
