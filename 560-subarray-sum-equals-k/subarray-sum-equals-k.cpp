class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int>mp;
        mp[0]=1;
        int currsum=0;
        int count=0;
        for(int i=0;i<nums.size();i++)
        {
            currsum+=nums[i];
            int required=currsum-k;
            if(mp.find(required)!=mp.end())
            {
                count+=mp[required];
            }
            mp[currsum]++;
        }
        return count;
    }
};