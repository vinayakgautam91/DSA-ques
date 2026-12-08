class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pref(n);
        pref[0] = nums[0];
        long long sum = nums[0];
        if(n == 1 ){
            return 0;
        }
        for(int i = 1;i<n;i++){
            pref[i] = pref[i-1]+nums[i];
            sum += nums[i];
        }
        long long ans = LLONG_MAX;
        int ind = 0;
        for(int i = 0;i<n;i++){
            if(i == n-1){
                long long temp = pref[i]/n;
                if(temp < ans){
                    ans = temp;
                    ind = i;
                }
                break;
            }
            long long temp  = abs((pref[i]/(i+1)) - ((sum-pref[i])/(n-i-1)));
            if(temp < ans){
                    ans = temp;
                    ind = i;
            }
        }
        return ind;

    }
};