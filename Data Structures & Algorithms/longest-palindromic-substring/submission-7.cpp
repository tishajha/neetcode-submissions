class Solution {
public:
    string longestPalindrome(string s) {
        int n= s.length();
        int reslen=0; int resind=0;
        for( int i=0; i<n; i++){
            int l=i , r= i+1;
            while(l>=0 && r<n && s[l]== s[r]){
                if(r-l+1> reslen){
                    reslen= r-l+1;
                    resind= l;
                }
                l--;
                r++;
            }
            l=i , r= i;
            while(l>=0 && r<n && s[l]== s[r]){
                if(r-l+1> reslen){
                    reslen= r-l+1;
                    resind= l;
                }
                l--;
                r++;
            }
        }
        
        return s.substr(resind,reslen);
        
    }
};
