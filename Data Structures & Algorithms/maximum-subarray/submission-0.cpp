class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int maxsum=INT_MIN;
        int currsum=0;

        for(int i:nums){

            if(currsum<0){
                currsum=0;
            }

            currsum+=i;
            maxsum=max(maxsum,currsum);

        }


return maxsum;

    }
};
