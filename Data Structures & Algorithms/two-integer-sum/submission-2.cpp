class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i=0;
        int j=nums.size()-1;
        vector<int> v(2);
        vector<int> ind(nums.size());
        for( int z=0; z<nums.size(); z++)
        {
            ind[z] = nums[z];
        }
        sort(nums.begin(), nums.end());
        while( i< nums.size() && i<j)
        {
            int sum = (nums[i] + nums[j]);
            if( sum<target)
                i++;
            else if( sum> target)
                j--;
            else
            {
                break;
            }
        }
        int a,b;
        for( int z=0; z<ind.size(); z++)
        {
            if(ind[z]==nums[i])
            {
                a=z;
                break;
            }

            if(ind[z]==nums[j])
                b=z;
        }
        for( int z=ind.size()-1; z>=0; z--)
        {
           

            if(ind[z]==nums[j])
            {
                b=z;
                break;
            }
        }
        if( a < b)
        {
            v[0] = a;
            v[1] = b;
        }
        else
        {
            v[1] = a;
            v[0] = b;
        }
        return v;
    }
};
