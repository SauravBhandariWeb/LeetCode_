class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

        //count the freq into the edges  2d vector

        unordered_map<int,int>m;

        for(int i=0;i<edges.size();i++){
            for(int j=0;j<edges[i].size();j++){
                m[edges[i][j]]++;
            }
        }

         for(int i=0;i<edges.size();i++){
            for(int j=0;j<edges[i].size();j++){
               if(m[edges[i][j]]==edges.size()) return edges[i][j];
            }
        }
        return 0;
    }
};