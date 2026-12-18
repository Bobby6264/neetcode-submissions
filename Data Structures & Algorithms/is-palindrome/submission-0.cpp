class Solution {
private:
    bool alnum(char c){
        if((c >= 'a' && c <= 'z') ||
           (c >= 'A' && c <= 'Z') ||
           (c >= '0' && c <= '9'))
        return true;
        
        return false;
    }
public:
    bool isPalindrome(string s) {
        int n = s.length();
        int i =0 , j =n-1;
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        while(i < j){
            if(!alnum(s[i])){
                i++;
                continue;
            }
            if(!alnum(s[j])){
                j--;
                continue;
            }
            if(s[i] != s[j]){
                return false;
            }else{
                i++; 
                j--;
            }
        }
        return true;
    }
};
