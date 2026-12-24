
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans=0;
        for(int val: nums){
            ans=ans^val;
        }
        cout << "single one is= ",ans;
        return ans;
        
    }
};