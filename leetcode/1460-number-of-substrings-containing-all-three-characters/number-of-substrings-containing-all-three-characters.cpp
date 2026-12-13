// Brute
// class Solution {
// public:
//     int numberOfSubstrings(string s) {
//         int count = 0;
//         int n = s.size();

//         for(int i=0; i<n; i++){
//             int hash[3] ={0};
//             for(int j=i; j<n; j++){
//                 hash[s[j] - 'a']  = 1;
//                 if(hash[0] + hash[1] + hash[2] == 3){
//                     count++;
//                 }
//             }
//         }
//         return count;
//     }
// };

// little optimized
// class Solution {
// public:
//     int numberOfSubstrings(string s) {
//         int count = 0;
//         int n = s.size();

//         for(int i=0; i<n; i++){
//             int hash[3] ={0};
//             for(int j=i; j<n; j++){
//                 hash[s[j] - 'a']  = 1;
//                 if(hash[0] + hash[1] + hash[2] == 3){
//                     count += n-j;  //optimized part; after getting a substring adding further char will also give a substring because previous one has already all the charecters.
//                     break;
//                 }
//             }
//         }
//         return count;
//     }
// };


class Solution {
public:
    int numberOfSubstrings(string s) {
        int count = 0;
        int n = s.size();

        int lastseen[3] = {-1, -1, -1};
        for(int i=0; i<n; i++){
            lastseen[s[i] - 'a'] = i;
            if(lastseen[0]  != -1 && lastseen[1] != -1 && lastseen[2] != -1){
                count += 1 + min({lastseen[0], lastseen[1], lastseen[2]});
            }
        }
        return count;
       
    }
};