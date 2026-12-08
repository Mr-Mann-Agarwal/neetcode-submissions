class Solution {
   public:
    bool isValid(string s) {
        if (s.size() % 2 != 0) return false;
        stack<char> bkt;
        if (s[0] == ')')
            return false;
        else if (s[0] == ']')
            return false;
        else if (s[0] == '}')
            return false;
        else {
            bkt.push(s[0]);
        }
        for (int i = 1; i < s.size(); i++) {
            if (s[i] == ')') {
                
                if (bkt.empty()) return false;
                if (bkt.top() != '(')
                    return false;
                else {
                    bkt.pop();
                    continue;
                }
            }
            if (s[i] == ']') {
                
                if (bkt.empty()) return false;
                if (bkt.top() != '[')
                    return false;
                else {
                    bkt.pop();
                    continue;
                }
            }
            if (s[i] == '}') {
                
                if (bkt.empty()) return false;
                if (bkt.top() != '{')
                    return false;
                else {
                    bkt.pop();
                    continue;
                }
            }

            else {
                bkt.push(s[i]);
            }
        }

        if (bkt.size() != 0) return false;

        return true;
    }
};
