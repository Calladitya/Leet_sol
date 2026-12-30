// class Solution {
// public:
//     int countSubarrays(vector<int>& nums) {
//         int n = nums.size();
//         int count = 0;

//         for (int i = 0; i < n; i++) {
//             for (int j = i + 1; j < n; j++) {
//                 if (nums[i] == nums[j]) {
//                     count++;
//                     break;
//                 }
//             }
//         }
//         return count;
//     }
// };

class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int>seen;
        int count=0;

        for(int x:nums){
            if(seen.count(x)){
                count++;
            }else seen.insert(x);
        }
        return count;
    }
};

