class Solution {
public:
    int maxArea(vector<int>& heights) {

        int maxarea=0;


        int i=0;
        int j=heights.size()-1;

       while(i<j){
        int length=j-i;
        int breadth=min(heights[i],heights[j]);

        maxarea=max(maxarea,length*breadth);

        if(heights[i]<=heights[j]){
            i++;
        }
        else{
            j--;
        }


       }
       return maxarea; 

    }
};
