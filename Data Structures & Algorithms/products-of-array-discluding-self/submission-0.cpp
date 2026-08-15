class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> p1(n,1);
        vector<int> p2(n,1);
        vector<int> ans(n,1);

        // p[0]=1;
        for(int i=1; i<n; i++)
        {
            p1[i] = nums[i-1]*p1[i-1];
        }
        for(int i=n-2; i>=0; i--)
        {
            p2[i] = p2[i+1]*nums[i+1];
            // cout<<
        }
        for(int i=0; i<n; i++)
        {
            ans[i] = p1[i]*p2[i];
        }
        return ans;
        // 1,1,2,8,
        // 1,2,8,48
        // 48,48,24,6
        // 48,24,6,1
    }
};
