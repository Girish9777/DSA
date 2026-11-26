class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        set<string> words;
        
        for(int i =0;i<wordList.size();i++){
            words.insert(wordList[i]);
        }   
        words.erase(beginWord);
        queue<pair<int,string>> q;
        q.push({1,beginWord});
        while(!q.empty()){
            pair<int,string> st=q.front();
            q.pop();
            
            int dist=st.first;
            string wor=st.second;
            if(wor==endWord){
                return dist;
            }
            for(int i=0;i<wor.size();i++)
            {  string orig=wor;
                for(char ch='a';ch<='z';ch++){
                         string newwor=wor;
                         newwor[i]=ch;
                         if(words.contains(newwor)){
                            q.push({dist+1,newwor});
                         }
                         words.erase(newwor);
                }
                wor=orig;

            }
        }return 0;
    }
};
