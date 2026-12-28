class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> A;
        for(int i=0; i<s.size();i++){
            if(s[i] >= 65 && s[i] <=90 || s[i] >= 97 && s[i]<=122 || s[i] >=48 && s[i] <=57){
                A.push_back(tolower(s[i])) ;
            }
        }
        for(int x=0; x<A.size()/2;x++){
            if(A[x] != A[A.size()-1-x]){
                return false;
            }
        }
        return true;
    }
};