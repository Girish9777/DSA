class Solution {
public:
    class DisjointSet{
        public:
            vector<int> par;
            vector<int> size;
            DisjointSet(int n){
                size.assign(n,1);
                par.assign(n,1);
                for(int i=0;i<n;i++){
                    par[i]=i;
                }
            }
        int parent(int x){
            if(par[x]==x){
                return x;
            }
            return par[x]=parent(par[x]);
        }
        void merge(int a,int b){
            int px=parent(a);
            int py=parent(b);
            if(px==py){
                return ;
            }
            else if(size[px]>=size[py]){
                size[px]+=size[py];
                par[py]=par[px];
            }else{
                size[py]+=size[px];
                par[px]=par[py];
            }
        }



    };
    vector<int> ans;
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        DisjointSet ds(edges.size()+1);
        for(int i=0;i<edges.size();i++){
            int a=edges[i][0];
            int b=edges[i][1];
            if(ds.parent(a)!=ds.parent(b)){
                ds.merge(a,b);
            }            else{
                ans.push_back(a);
                ans.push_back(b);
            }
            
                    }
                    return ans;
        
    }
};
