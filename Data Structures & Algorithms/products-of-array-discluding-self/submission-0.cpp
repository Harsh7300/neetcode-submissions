class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> res(n,0);
        int prod = 1;
        int prodwz = 1;
        int cnt = 0;
        for(int i  = 0 ; i< n; i++){
            prod *= nums[i];
            if( nums[i] == 0){
                cnt++;
                continue;
            }
            prodwz *= nums[i];
        }
        if(cnt > 1)
            return res;
        for(int i = 0;i<n;i++){
            if(cnt == 1){
                if(nums[i] == 0)
                    res[i] = prodwz;
            }
            else{
                res[i] = prod/nums[i];
            }
        }
        return res;
    }
};
