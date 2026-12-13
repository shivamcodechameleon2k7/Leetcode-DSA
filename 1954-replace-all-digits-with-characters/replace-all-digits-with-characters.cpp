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

/*1. Traverse the string starting from index 1.
2. Use i += 2 to visit only odd indices (digit positions).
3. Convert digit character into integer using s[i] - '0'.
4. Get previous character using s[i - 1].
5. Shift character using prev + digit (ASCII arithmetic).
6. Replace digit using s[i] = newchar.
7. Return modified string.
*/