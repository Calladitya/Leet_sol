class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        // long long sum = 0;
        // for (int i = 0; i < nums.size(); i++) {
        //     int mini = INT_MAX;
        //     int maxi = INT_MIN;
        //     for (int j = i; j < nums.size(); j++) {
        //         mini = min(mini, nums[j]);
        //         maxi = max(maxi, nums[j]);
        //         sum += static_cast<long long>(floor(static_cast<double>(mini) / maxi));
        //     }
        // }
        // return sum;
        long long ans=0;
        long long len=0;
        for(int i=0;i<nums.size();i++){
            if(i>0 && nums[i]==nums[i-1]){
                len++;
            }else{
                len=1;
            }
            ans+=len;
        }
        return ans;
    }
};
