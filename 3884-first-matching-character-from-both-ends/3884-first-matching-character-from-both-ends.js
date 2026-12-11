/**
 * @param {string} s
 * @return {number}
 */
var firstMatchingIndex = function(s) {
    let i = 0;
    let j = s.length-1;
    let flag = false;

    while(i<=j){
        
        if(s[i] == s[j]){
            flag = true;
            return i;
        }
        i++;
        j--;
    }

    if(flag === false){
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna