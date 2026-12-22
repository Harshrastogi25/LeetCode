class Solution {
public:
    bool check(vector<int>& nums) {
        
        vector<int> n1=nums;
        sort(n1.begin(),n1.end());
        
        for(int i=0;i<nums.size();i++){
            if (nums == n1){
                return true;
            }
            rotate (n1.begin(),n1.begin()+1,n1.end());

       }
        return false;
    }
};