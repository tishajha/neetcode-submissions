class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> need;
        for(char c:t){
            need[c]++;
        }
        int l=0; int start= 0;
        int minlen=INT_MAX;
        unordered_map<char, int >window;
        int require= need.size();

        int found=0;


        for(int r=0; r<s.length(); r++){
            char c= s[r];
            window[c]++;
            if(need.count(c)&& window[c]==need[c]){
                found++;
            }
            while(found== require){
                if(r-l+1<minlen){
                    minlen=r-l+1;
                    start=l;
                }
                char ch=s[l];
                window[ch]--;
                if(need.count(ch)&& window[ch]<need[ch]){
                    found--;
                }
                l++;
            }
        }
        return minlen==INT_MAX ? "" : s.substr(start, minlen);
    }
};