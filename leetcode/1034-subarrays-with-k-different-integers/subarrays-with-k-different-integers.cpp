// class Solution {
// public:

//     int subarraysWithKDistinct(vector<int>& nums, int k) {
//         int count=0;
//         for(int i=0; i<nums.size(); i++){
//             unordered_map<int, int> mp;
//             for(int j=i; j<nums.size(); j++){
//                 mp[nums[j]]++;
//                 if(mp.size() == k){
//                     count++;
//                 }
//                 if(mp.size() > k) break;
//             }
//         }
//         return count;
//     }
// };

class Solution {
public:
    int solve(vector<int>& nums, int k){
        int count=0;
        int l=0;
        int r=0;
        
        unordered_map<int, int> mp;

        while(r < nums.size()){
            mp[nums[r]]++;

            while(mp.size() > k){
                mp[nums[l]]--;
                if(mp[nums[l]] == 0) mp.erase(nums[l]);
                l++;
            }
            count += (r-l+1);
            r++;
        }
        return count;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return solve(nums, k) - solve(nums, k-1);
    }
};