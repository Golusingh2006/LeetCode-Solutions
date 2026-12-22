class Solution {
public:
    int minDeletion(string s, int k) {
        
        int allCh[26] = {0};


        for(char ch : s){
            allCh[ch - 97]++;
        } 

        vector<int> v;

        for(int i=0; i<26; i++){
            if(allCh[i]>0){
                v.push_back(allCh[i]);
            }
        }

        // now we sort the entire vector array and remove from starting element 


        sort(v.begin(),v.end());

        int noOfRemovalEle = v.size()-k;

        int noOfDel = 0;
        for(int i=0; i<noOfRemovalEle; i++){
            noOfDel+=v[i];
        }


        return noOfDel;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna