class Solution {
public:
    int strStr(string haystack, string needle) {
        if(haystack == needle) return 0;
        int sz = needle.size();
        if(sz > haystack.size()) return -1;
        for(int i=0; i<=haystack.size()-sz; i++){
            if(needle[0] == haystack[i]){
                string s = haystack.substr(i, sz);
                if(s == needle) return i;
            }
        }
        return -1;
    }
};