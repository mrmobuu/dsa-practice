class Solution {
public:
    bool checkString(string s) {
        bool bAppeared = false;
        bool aAppeared = false;
        int n = s.length();
        for(int i = 0;i < n;i++){
            if(bAppeared && s[i] == 'a'){
                return false;
            }
            if(s[i] == 'b'){
                bAppeared = true;
            }
        }
        return true;
    }
};
