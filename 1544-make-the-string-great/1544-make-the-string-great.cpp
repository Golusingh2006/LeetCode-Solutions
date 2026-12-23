
class Solution {
public:
    string makeGood(string s) {
        string ans = "";

        for (char ch : s) {
            if (!ans.empty() && abs(ans.back() - ch) == 32) {
                ans.pop_back();
            }
            else {
                ans.push_back(ch);
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna