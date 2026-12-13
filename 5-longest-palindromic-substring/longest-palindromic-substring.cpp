class Solution {
public:
    string solve(string s, int i){
        int odlen=1;
        int l=i-1, r=i+1;
        while(l >= 0 && r < s.size() && s[l] == s[r]){
            odlen+=2;
            l--;
            r++;
        }

        int evlen=0;
        l=i, r=i+1;
        while(l >= 0 && r < s.size() && s[l] == s[r]){
            evlen+=2;
            l--;
            r++;
        }

        if(evlen > odlen) return s.substr(i-evlen/2+1, evlen);
        return s.substr(i-odlen/2, odlen);
    }
    string longestPalindrome(string s) {
        string ans="";
        for(int i=0; i<s.size(); i++){
            string curr = solve(s, i);
            if(curr.size() > ans.size()){
                ans = curr;
            }
        }
        return ans;
    }
};