class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int major = nums.size()/2;
        int result=0;
        map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        for(auto it:mpp){
            if(it.second > major){
               result=it.first;
            }
        }
        return result;
    }
};