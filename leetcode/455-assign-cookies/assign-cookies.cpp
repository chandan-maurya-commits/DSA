class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int n = size(g);
        int m = size(s);

        int r = 0;
        int l = 0;

        while(r < m && l<n){
            if(g[l] <= s[r]){
                l++;
            }
                r++;
            
        }
        return l;

    }
};