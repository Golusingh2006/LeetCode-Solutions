class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mxNum1 = 0;
        long long mxNum2 = 0;

        for(int num : nums){
            long long x = abs(num);

            if(x>mxNum1){
                mxNum2 = mxNum1;
                mxNum1 = x;
            }else if(x>mxNum2){
                mxNum2 = x;
            }
        }
        return mxNum1*mxNum2*pow(10,5);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna