class Solution {
public:
    int maxProduct(int n) {
        int m = n;
        vector<int> digit;
        int multi = 1;

        while(m>0){
            digit.push_back(m%10);
            m = m/10;
        }

       sort(digit.begin(),digit.end());

       return digit[digit.size()-1] * digit[digit.size()-2];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna