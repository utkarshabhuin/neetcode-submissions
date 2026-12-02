class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //           frequency
        // I have 1 -> 1
        // 2 ->     2
        //3 -> 3
        // we have to return [2,3];
        vector <pair <int,int>> freq;
        
        // step 1: we have to count the frequencies for each array .
        for (int i= 0; i < nums.size();i++){
            bool found = false;
            for (int j =0; j <freq.size();j++){
                if (freq[j].first==nums[i]){
                    freq[j].second++;
                    found=true;
                    break;
                }
            }
            if (!found){
                freq.push_back({nums[i],1});
            }
        }
        // sort by frequency 
        sort (freq.begin(),freq.end(),
            [](auto &a, auto &b){
                return a.second > b.second;
            }
        );
        // step 3: take the first k elements 
        vector <int> ans;
        for (int i =0; i < k; i++){
            ans.push_back(freq[i].first);
        }
        return ans;
    }
};
