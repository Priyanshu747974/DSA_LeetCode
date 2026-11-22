class Solution {
public:
    bool checkString(string s) {
        int i=0;
        int j=1;
        int ans= true;
        while(j<s.size()){
            if(s[i]=='b'&&s[j]=='a'){
                ans = false;
            }
            i++;
            j++;
        }
        return ans;
    }
};