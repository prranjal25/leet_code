class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i=0;
        int n=numbers.size()-1;
        while(i<n){
            int sum =numbers[i]+numbers[n];
            if(sum==target){
                return {i+1,n+1};
            }
            else if(sum<target){
                i++;
            }
            else {
                n--;
            }
        }
        return{-1,-1};
    }
};