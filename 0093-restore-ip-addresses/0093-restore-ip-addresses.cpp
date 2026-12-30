class Solution {
public:
void solve(int i , string &s, string &temp, vector<string>&ans, int parts){
    if (parts ==4 && i==s.size()){
        temp.pop_back();
        ans.push_back(temp);
        temp.push_back('.');
        return;
    }
    if(parts == 4 || i == s.size()){
        return;
    }
    for(int j = 1; j <= 3 && i+j<=s.size();j++){
        string segment = s.substr(i,j);
        if(segment.size()>1 && segment[0] =='0' ){
            break;
        }
        if(stoi(segment)>255){
            break;
        }
        int oldsize = temp.size();
        temp += segment +".";
        solve(i+j, s, temp, ans, parts+1);
        temp.resize(oldsize);
    }
}
    vector<string> restoreIpAddresses(string s) {
        
        vector<string>ans;
        string temp ="";
        solve(0,s,temp,ans,0);
        return ans;
        
    }
};