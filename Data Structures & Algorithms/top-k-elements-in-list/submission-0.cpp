class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;

        //count the frequency of number
        for(int x : nums){
            freq[x]++;
        }
         
        
        //stores numbers and frequecy
        vector<pair<int,int>> v;
        for( auto x : freq){
            v.push_back({x.second, x.first});
        }
        //Sort in descending order of frequency
        sort(v.rbegin(), v.rend());

        //get top k elements
        vector<int> ans;
        for (int i=0; i<k;i++){
            ans.push_back(v[i].second);
        }
        return ans;

        
    }
};
