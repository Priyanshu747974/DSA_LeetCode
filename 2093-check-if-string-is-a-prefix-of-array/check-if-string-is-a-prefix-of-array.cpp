class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        vector<int> sizes;
        for(int i = 0;i<words.size();i++){
            sizes.push_back(words[i].size());
        }
        int length = s.size();
        if(words.size()!=0 && length<sizes[0]){
            return false;
        }
        int sum = 0;
        int count = 0;
        for(int i = 0;i<sizes.size();i++){
            if(sum<length){
                sum+=sizes[i];
                count++;
            }
            else{
                break;
            }
        }
        string line ="";
        for(int i=0;i<count;i++){
            line+=words[i];
        }
        return line == s;
    }
};