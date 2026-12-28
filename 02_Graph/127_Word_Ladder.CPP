// 127. Word Ladder
// https://leetcode.com/problems/word-ladder/description/
class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string,int>>q;
        q.push({beginWord,1});
        set<string>st;
         
        for(auto it:wordList)
            st.insert(it);

        while(!q.empty()){
            string word = q.front().first;
            int lev = q.front().second;
            q.pop();
            if(word==endWord){
                return lev;
            }
            for(int i = 0 ; i<word.size() ; i++){
                string w1 = word;
                for(char j = 'a' ; j<='z' ; j++){
                    w1[i] = j;
                    if(st.find(w1)!=st.end()){
                        int l = lev+1;
                        st.erase(w1);
                        q.push({w1,l});
                    }
                }
            }
        }
        return 0;
    }
};
