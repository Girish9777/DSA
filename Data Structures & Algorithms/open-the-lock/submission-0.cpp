class Solution {
public:
    set<string> dead;

    int openLock(vector<string>& deadends, string target) {

        for(auto s:deadends){
            dead.insert(s);
        }

        // FIX 1: Starting state deadend nahi honi chahiye
        if(dead.contains("0000")){
            return -1;
        }

        queue<pair<string,int>> q;
        q.push({"0000",0});
        dead.insert("0000");

        while(!q.empty()){

            string a=q.front().first;
            int b=q.front().second;
            q.pop();

            if(a==target){
                return b;
            }

            string aa=a;

            for(int i=0;i<4;i++){

                // Forward rotation
                if(aa[i]!='9'){
                    aa[i]=aa[i]+1;
                }
                else{
                    aa[i]='0'; // FIX 2: '0' instead of 0
                }

                if(!dead.contains(aa)){
                    dead.insert(aa);
                    q.push({aa,b+1});
                }

                aa=a;

                // Backward rotation
                if(aa[i]=='0'){
                    aa[i]='9';
                }
                else{
                    aa[i]-=1;
                }

                if(!dead.contains(aa)){
                    dead.insert(aa);
                    q.push({aa,b+1});
                }

                aa=a;
            }
        }

        return -1;
    }
};