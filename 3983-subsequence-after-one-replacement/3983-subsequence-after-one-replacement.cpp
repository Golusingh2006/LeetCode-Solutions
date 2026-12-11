class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int n = s.length();

        int without = 0;
        int with = -1;
                                    // s=abc
                                    // t=ad
        for (char c : t) {

            int nextWith = with;

            // Case 1: Replacement was already used.
            // Match the current character normally.
            if (with >= 0 && with < n && s[with] == c) {
                nextWith = with + 1;
            }

            // Case 2: Use replacement on the next character.
            if (without < n) {
                nextWith = max(nextWith, without + 1);
            }

            // Case 3: Match without replacement.
            if (without < n && s[without] == c) {
                without++;
            }

            with = nextWith;
        }

        return without == n || with == n;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna