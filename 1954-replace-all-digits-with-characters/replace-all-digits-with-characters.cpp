class Solution {
public:
    string replaceDigits(string s) {
        
        for(int i = 1;i < s.length() ; i += 2){
            int digit = s[i] - '0';
            char prev = s[i - 1];
            char newchar = prev + digit;
            s[i] = newchar; 
        }
        return s;
    }
};