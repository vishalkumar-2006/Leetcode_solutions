class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long t=0;
        for(int x: nums) t+=x;
        long long l=0;
        long long b=LLONG_MAX;
        int res=0;
        for(int i=0;i<n;i++){
            l+=nums[i];
            long long r=t-l;
            long long la=l/(i+1);
            long long ra=(i==n-1)?0:r/(n-i-1);
            long long d=llabs(la-ra);
            if(d<b){
                b=d;
                res=i;
            }
        }
        return res;
    }
};