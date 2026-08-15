class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int, int> m;
        for( int i=0; i<nums.size(); i++)
        {
            m[nums[i]]++;
        }
        for( int i=0; i<nums.size(); i++)
        {
            cout<< (m[nums[i]]);
            if( m[nums[i]] > 1 )
                return true;
        }
        return false;
    }
};