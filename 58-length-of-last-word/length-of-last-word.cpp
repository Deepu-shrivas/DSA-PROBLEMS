class Solution { 
public:
    int lengthOfLastWord(string s) {
        int i= s.length() -1;

        //skip trailling  spaces

        while(i>= 0 && s[i] == ' '){
            i--;
        }

        int count = 0;

        // count the Last word

        while(i >=0 && s[i] != ' ' ){
              count ++;
              i--;
        }

        return  count ;        
    }
};