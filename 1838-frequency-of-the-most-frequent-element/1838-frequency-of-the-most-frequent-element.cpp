class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int l=0;
        int r=0;
        long long total=0;
        int result=0;
        while(r<n){
            total +=nums[r];
            while((1LL * nums[r] * (r-l+1)) > (total+k)){
                total -=nums[l];
                l++;
            }
            result=max(result,(r-l+1));
            r++;
        }
        return result;
    }
};