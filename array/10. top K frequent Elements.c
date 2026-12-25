//lc 374. top k frequent elements

//original solution - using max heap
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> arr;
        for(auto i: nums){
            arr[i]++;
        }

        //use priority queue to give more priority to more freq
        priority_queue<pair<int,int>> pq;        
        for(auto i:arr){
            pq.push({i.second, i.first});
        }

        //give the first k priority (in this case, freq)
        vector<int> freq;
        for(int i = 0; i<k; i++){
            freq.push_back(pq.top().second);
            pq.pop();
        }

        return freq;
    }
};

//using min heap
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> arr;
        for(auto i: nums){
            arr[i]++;
        }

        //use min heap 
        priority_queue< pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        for(auto i: arr){
            pq.push({i.second, i.first});
            if(pq.size() > k){
                pq.pop();
            }
            
        }

        //make a vector of the top k freq
        vector<int> freq;
        for(int i = 0; i<k; i++){
            freq.push_back(pq.top().second );
            pq.pop();
        }

        return freq;
    }
};

//using bucket sort
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> arr;
        for(auto i: nums){
            arr[i]++;
        }
        vector<vector<int>> bucket(nums.size()+1); 
        for(auto i: arr){
            bucket[i.second].push_back(i.first);
        }

        vector<int> freq;
        for(int i = nums.size(); i > 0; i--){
            for(auto j : bucket[i]){
                if (freq.size() == k){
                    break;
                }
                freq.push_back(j);
            }
            if(freq.size() == k)    break;
        }

        return freq;
    }
};
