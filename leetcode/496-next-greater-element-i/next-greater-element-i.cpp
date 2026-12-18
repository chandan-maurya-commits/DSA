// brute
// class Solution {
// public:
//     vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
//         int n1 = nums1.size();
//         int n2 = nums2.size();
//         vector<int> ans;
//         for(int i=0; i<n1; i++ ){
//             int j=0;
//             while(j<n2 && nums2[j] != nums1[i]){
//                 j++;
                
//             }
//             int nextgreater = -1;

//             for(int k = j+1; k<n2; k++){
//                 if(nums2[k] > nums2[j]){
//                     nextgreater = nums2[k];
//                     break;
//                 }
//             }
//             ans.push_back(nextgreater);
//         }
//         return ans;
        
             

//     }
// };


class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int> pending;
        unordered_map<int, int> nextgreater;
        for(int value : nums2){
             while(!pending.empty() && pending.top() < value){
                nextgreater[pending.top()] = value;
                pending.pop();
             }
             pending.push(value);
        }
        vector<int> ans;
        ans.reserve(nums1.size());

        for(int value :nums1){
            auto x = nextgreater.find(value);
            ans.push_back(x == nextgreater.end()? -1 : x->second);
        }
             
        return ans;
    }
};