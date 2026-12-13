// Brute
// class Solution {
// public:
//     int characterReplacement(string s, int k) {
//         int maxlen = 0;
//         int n = s.size();
//         int maxfreq = 0;
        
//         for(int i=0; i<n; i++){
//             int hash[256] = {0};
//             for(int j=i; j<n; j++){
//                 hash[s[j]]++;

//                 maxfreq = max(maxfreq, hash[s[j]]);
//                 int changes = (j-i+1) - maxfreq;
//                 if(changes <= k){
//                     maxlen = max(maxlen, j-i+1);
//                 }else{break;}
//             }
//         }
//         return maxlen;
//     }
// };

// class Solution {
// public:
//     int characterReplacement(string s, int k) {
//         int maxlen = 0;
//         int r=0;
//         int l=0;
//         int n = s.size();
//         int maxfreq = 0;
//         unordered_map<char, int> mp;
        
//        while(r < n){
//             mp[s[r]]++;

//             maxfreq = max(maxfreq, mp[s[r]]);
            

//             while((r-l+1) - maxfreq > k){
//                 mp[s[l]]--;

//                 l++;
//             }
            
//             maxlen = max(maxlen, r-l+1);
            
//             r++;
//        }
//        return maxlen;
//     }
// };


class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxlen = 0;
        int r=0;
        int l=0;
        int n = s.size();
        int maxfreq = 0;
        unordered_map<char, int> mp;
        
       while(r < n){
            mp[s[r]]++;

            maxfreq = max(maxfreq, mp[s[r]]);
            

            if((r-l+1) - maxfreq > k){
                mp[s[l]]--;

                l++;
            }
            
            maxlen = max(maxlen, r-l+1);
            
            r++;
       }
       return maxlen;
    }
};


