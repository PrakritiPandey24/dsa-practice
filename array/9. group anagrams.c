//lc 49. group anagrams
//time = O(number of string * max length of a string)
//space - O(KN+26N)

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> arr;
        for(auto i : strs) {

            //find the freq of each character in the current word
            vector<int> freq(26, 0);
            for(auto j : i) {
                freq[j - 'a']++;
            }
            string freq_s = "";
            for(auto j : freq) {
                freq_s += to_string(j) + "#";
            }

            //push the word corresponding to the freq mapping in arr
            arr[freq_s].push_back(i);
        }

        vector<vector<string>> ans;
        for(auto i : arr) {
            ans.push_back(i.second);
        }

        return ans;
    }
};
