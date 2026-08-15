class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int, int> freq;
        int n=nums.size();
        for(int i=0; i<n; i++)
        {
            freq[nums[i]]++;
            // cout<<freq[nums[i]];
        }
        vector<set<int>> v(n+1);
        for(int i=0; i<n; i++)
        {
            int f = freq[nums[i]];
            // cout<<(f);
            v[f].insert(nums[i]);
        }
        vector<int>ans;
        int j=0;
        for(int i=n; i>0; i--)
        {
            for(int x:v[i])
            {
                ans.push_back(x);
                j++;
                if( j>=k)
                break;
            }
            if( j>=k)
                break;
            
        }
        return ans;
    }
};
