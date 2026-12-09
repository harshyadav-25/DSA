class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string>s(wordList.begin(),wordList.end());
        queue<pair<string,int>>q;
        q.push({beginWord,1});
        s.erase(beginWord);
        while(!q.empty()){
            auto it=q.front();
            string word=it.first;
            int step=it.second;
            if(word==endWord) return step;
            q.pop();
            for(int i=0;i<word.size();i++){
                char original=word[i];
                for(char c='a';c<='z';c++){
                    word[i]=c;
                    if(s.find(word)!=s.end()){
                        q.push({word,step+1});
                        s.erase(word);
                    }
                }
                word[i]=original;
            }
        }
        return 0;
    }
};