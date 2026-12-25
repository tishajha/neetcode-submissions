class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        
        unordered_set<string> set (wordList.begin(), wordList.end());
        int res=0;
        queue<pair<string, int>> q;
        q.push({beginWord, 1});
        if(beginWord==endWord|| set.find(endWord)==set.end()){
            return 0;
        }
        while(!q.empty()){
            
            string word= q.front().first;
            int res= q.front().second;
            q.pop();
            if(word==endWord){
                return res;
            }
            for( int i=0;i<word.length(); i++){
                char original= word[i];
                for( char c='a'; c<='z';c++){
                    word[i]=c;
                    if(c==original){
                        continue;
                    }
                    if(set.find(word)!=set.end()){
                        q.push({word, res+1});
                        set.erase(word);
                    }
                }
                word[i]= original;
            }
        }
        return 0;
    }
};
