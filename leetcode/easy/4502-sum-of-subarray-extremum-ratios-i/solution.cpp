class Solution
{
    public:
    double extremumRatioSum(vector<int>& nums)
    {
    
        int n=nums.size();
        double total=0.0;
        for(int i=0;i<n;++i)
        {
            int current_max=nums[i];
            int current_min=nums[i];
            for(int j=i;j<n;++j)
            {
                current_max=max(current_max,nums[j]);
                current_min=min(current_min,nums[j]);
                total+=static_cast<double>(current_max)/current_min;
            }
        }
    
    
    return total;
    }
};