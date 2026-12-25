//lc 271. encode and decode strings
class Solution {
public:
    string encode(vector<string>& strs) {
        string ans = "";
        for(auto i : strs) {
            ans += to_string(i.size());
            ans += "#";
            ans += i;
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        int i = 0;
        while(i < s.size()) {
            //length of the next string
            string len;
            while(i < s.size() && s[i] != '#') {
                len += s[i];
                i++;
            }
            i++; // skip '#'
            int n = stoi(len);
            string temp;
            for(int j = 0; j < n; j++) {
                temp += s[i];
                i++;
            }
            ans.push_back(temp);
        }

        return ans;
    }
};
