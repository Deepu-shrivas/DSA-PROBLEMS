
class Solution {
public:
    vector<string> result;

    void solve(string s, int open, int close, int n) {

        // Base condition
        if (s.length() == 2 * n) {  // even case
            result.push_back(s);
            return;
        }

        // Add opening bracket
        if (open < n) { 
            solve(s + "(", open + 1, close, n);
        }

        // Add closing bracket
        if (close < open) {
            solve(s + ")", open, close + 1, n);
        }
    }

    vector<string> generateParenthesis(int n) {
        solve("", 0, 0, n);
        return result;
    }
};
