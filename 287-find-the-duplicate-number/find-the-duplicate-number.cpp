class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size()-1;
        int i=0;
        while(i<n){
            if(nums[i]==nums[i+1]) return nums[i+1];
            else{
                i++;
            }
        }
        return 0;
    }
};