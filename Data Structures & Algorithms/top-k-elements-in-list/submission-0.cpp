class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
                unordered_map<int,int> mp;
        vector<pair<int,int>> v;
       
        vector<int> ans;

        //hash map create kiya
        for(int i: nums){
            
            if(mp.find(i)!=mp.end()){
                mp[i]++;
            }
            else{
                mp[i];
            }
        }

        //push kro elements of map into vector

        for( auto &it :mp){
            v.push_back({it.second,it.first}); //kyuki values ke bases pr sort krna hai
        }

        sort(v.rbegin(),v.rend());

        for(int i=0;i<k;i++){
            ans.push_back(v[i].second);
        }







return ans;
        
    }
};
