class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prod = 1;
        int zeroCnt = 0;
        int zeroLoc= -1;
        for(int i=0;i<nums.size();i++){
            if(nums[i] == 0) { 
                zeroCnt++;
                zeroLoc = i;
            }
            else if(zeroCnt>1) break;
            else prod *= nums[i];
        }

        vector<int> res(nums.size(),0);

        if(zeroCnt>1) return res;
        if(zeroCnt==1){
            res[zeroLoc] = prod;
            return res;
        }
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0) res.push_back(0);
            else
            res[i] = prod/nums[i];
        }
        return res;
    }
};
