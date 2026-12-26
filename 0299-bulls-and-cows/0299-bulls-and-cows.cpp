class Solution {
public:
    string getHint(string secret, string guess) {
        int n = secret.size();
        int bull = 0;
        int cow = 0;

        vector<int> freq(10, 0);

        for(int i = 0; i < n; i++) {

            if(secret[i] == guess[i]) {
                bull++;
            }
            else {
                int s = secret[i] - '0';
                int g = guess[i] - '0';

                if(freq[s] < 0) cow++;
                if(freq[g] > 0) cow++;

                freq[s]++;
                freq[g]--;
            }
        }

        return to_string(bull) + "A" + to_string(cow) + "B";
    }
};