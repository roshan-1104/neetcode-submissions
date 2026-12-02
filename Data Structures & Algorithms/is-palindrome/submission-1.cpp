class Solution {
public:
    bool isAlpha(char ch){
        return (ch>='a' and ch<='z')||
         (ch>='A' and ch<='Z')||
         (ch>='0' and ch<='9');
    }

    bool isPalindrome(string s) {

        int st=0;
        int end=s.length()-1;

        while(st<end){

            while(st<end and !isAlpha(s[st])){
                st++;
            }

            while( st<end and!isAlpha(s[end])){
                end--;
            }


            if(tolower(s[st])!=tolower(s[end])){
                return false;
            }
            st++;
            end--;
        }

        return true;

        
    }
};
