
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string S_word = "";

        for (int i = 0; i < words.size(); i++) {
            S_word += words[i];

            if (S_word == s) {
                return true;
            }

            if (S_word.length() >= s.length()) {
                return false;
            }
        }

        return false;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna