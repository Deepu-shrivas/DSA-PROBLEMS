class Solution {
public:
    int longestPalindrome(string s) {

        unordered_map<char, int> mp;

        // Count frequency of each character
        for(char ch : s) {
            mp[ch]++;
        }

        int ans = 0;
        bool odd = false;

        // Calculate palindrome length
        for(auto it : mp) {

            if(it.second % 2 == 0) {
                ans += it.second;
            }
            else {
                ans += it.second - 1;
                odd = true;
            }
        }

        // One odd character can be placed in the center
        if(odd) {
            ans++;
        }

        return ans;
    }
};