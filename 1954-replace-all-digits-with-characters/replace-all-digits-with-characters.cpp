class Solution {
public:
    int convertDigit(char ch) {
        return (int) ch;
    }
    int convertChar(char ch) {
        switch(ch) {
            case '1':
                return 1;
            case '2':
                return 2;
            case '3':
                return 3;
            case '4':
                return 4;
            case '5':
                return 5;
            case '6':
                return 6;
            case '7':
                return 7;
            case '8':
                return 8;
            case '9':
                return 9;
        }
        return 0;
    }
    string replaceDigits(string s) {
        for(int i = 1; i < s.length(); i += 2) {
            s[i] = (char) (convertDigit(s[i - 1]) + convertChar(s[i]));
        }
        
        return s;
    }
};