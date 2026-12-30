

class Solution {
public:

   bool isAlpha(char c)
   {

    if(c >= '0' && c <= '9' || tolower(c) >= 'a' && tolower(c) <= 'z')
    {
        return true ;
    }
    return false;

   }
    bool isPalindrome(string s) {

        int start =0; int end=  s.length()-1;
        bool flag = false ;
        while(start <= end){

             if (!isAlpha(s[start])) {
                    start++;
              } 
           else if (!isAlpha(s[end])) {
                 end--;
          } else {
              if (tolower(s[start]) != tolower(s[end])) {
                flag = true; // Mismatch found!
                break;       // Optional: stop checking early
        }
           start++;
            end--;
    }
        }

        if(flag == true ){
            return false;
        }
        else{
            return true  ;
        }
        
    }
};