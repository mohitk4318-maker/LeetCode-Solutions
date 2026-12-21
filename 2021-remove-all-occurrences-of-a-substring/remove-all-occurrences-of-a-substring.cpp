class Solution {
public:
    string removeOccurrences(string s, string part) {
        string result="";
        int n=s.length();
        for(int i=0;i<n;i++){
            result.push_back(s[i]);

        if(result.length()>=part.length() && result.substr(result.length()-part.length()) == part){
            result.erase(result.length()-part.length());
        }
        }
        return result;
    }
};