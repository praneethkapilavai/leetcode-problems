class Solution {
public:
    int longestSubarray(vector<int>& a) {
        // we can do prefix & suff things

        int n = a.size();
        if(n == 1) return 1;

        vector<int>pre(n) , suf(n);
        pre[0] = 1;
        suf[n - 1] = 1;

        for(int i = 1 ; i < n ; ++i){
            if(a[i] >= a[i - 1]) pre[i] = (1 + pre[i - 1]);
            else pre[i] = 1;
        }
        
        for(int i = n - 2 ; i >= 0 ; --i){
            if(a[i] <= a[i + 1]) suf[i] = (1 + suf[i + 1]);
            else suf[i] = 1;
        }
        int ans = 2;

        for(int i = 1; i < n - 1; ++i) ans = max(ans , 1 + pre[i - 1] + ((a[i - 1] <= a[i + 1]) ? suf[i + 1] : 0) );
        for(int i = n - 2; i > 0; --i) ans = max(ans , 1 + suf[i + 1] + ((a[i - 1] <= a[i + 1]) ? pre[i - 1] : 0) );

        ans = max(ans , pre[n - 2] + 1);
        ans = max(ans , suf[1] + 1);

        for(int i = 0 ; i < n ; ++i) ans = max(ans , max(pre[i] , suf[i]));

        return ans;

    }
};