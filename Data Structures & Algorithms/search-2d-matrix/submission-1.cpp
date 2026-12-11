class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size() -1;
        int n=matrix[0].size() -1;

        int srow=0;
        int erow=m;
        int scol=0;
        int ecol=n;

        while(srow<=erow){
            int cr= srow+((erow-srow)/2);
                //elemeny row found;
            if((target>= matrix[cr][scol]) and (target<= matrix[cr][ecol])  ){
                //col ke upr binary search
                while(scol<=ecol){
                    int ccol=scol +(ecol-scol)/2;

                    if(target==matrix[cr][ccol]){
                        return true;
                    }
                    else if(target<matrix[cr][ccol]){
                        ecol=ccol-1;
                    }
                    else{
                        scol=ccol+1;
                    }
                }

            }
            else if (target< matrix[cr][scol]){
                erow=cr-1;
            }
            else{
                srow=cr+1;
            }

        }
        return false;
        
    }
};
