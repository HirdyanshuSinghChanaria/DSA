class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();
        for(int i=1;i<n;i++){
            if(i%2!=0){
                int c=s[i]-'0';
                s[i]=s[i-1]+c;
            }
        }
        return s;
    }
};