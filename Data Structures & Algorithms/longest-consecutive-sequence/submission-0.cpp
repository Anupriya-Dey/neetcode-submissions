class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n= nums.size();
        unordered_set<int> s(nums.begin(), nums.end());
        int a=0;
        int ans=0;
        for(int num: nums)
        {
            if( s.find(num-1) == s.end() ) //beginning of series
            {
                a=1;
                while( s.find( num +a ) != s.end())
                {
                    a++;
                }
                ans= max(ans,a);
            }
        }
        return ans;
    }
};
