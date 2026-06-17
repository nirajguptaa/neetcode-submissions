class Solution {
public:
    vector<int>par;
    int ultimatePar(int node){
        if(node==par[node]){
            return node;
        }
        return par[node]=ultimatePar(par[node]);
    }
    bool validTree(int n, vector<vector<int>>& adj) {
        par.resize(n);
        for(int i=0;i<n;i++){
            par[i]=i;
        }
        for(auto it:adj){
            int u=it[0];
            int v=it[1];
            int pu=ultimatePar(u);
            int pv=ultimatePar(v);
            if(pu==pv){
                return 0;
            }
            par[pv]=pu;
        }
        int root=ultimatePar(0);
        for(int i=1;i<n;i++){
            if(ultimatePar(i)!=root){
                return 0;
            }
        }
        return 1;
    }
};
