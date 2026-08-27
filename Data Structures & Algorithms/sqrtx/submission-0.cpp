class Solution {
public:
    int mySqrt(int x) {
        int low = 0, high = x, ans = -1;
        while(low <= high){
            long mid = low + (high - low)/2;
            long midsq = mid * mid;
            if(midsq == x)
                return (int)mid;
            if(midsq > x)
                high = mid - 1;
            else{
                ans = (int)mid;
                low = mid + 1;
            }
        }
        return ans;
    }
};