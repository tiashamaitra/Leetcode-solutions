class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        int l=0;
        int r=n-1;
        vector<pair<int,int>>p;
        int i;
        for(i=0;i<n;i++)
        {
            p.push_back({nums[i],i});
        }
        sort(p.begin(),p.end());

        while(l<r)
        {
            int sum=p[l].first+p[r].first;
            if(sum==target)
            {
                return {p[l].second,p[r].second};
            }
            else if(sum<target)
            {
                l++;
                
            }
            else
            {
                r--;
            }
        }
        return {};

    }
};