class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_set<string> distStr;
        unordered_set<string> doubStr;

        for(auto& str: arr) {
            if(doubStr.count(str)) continue;

            if(distStr.count(str)) {
                distStr.erase(str);
                doubStr.insert(str);
            } else distStr.insert(str);
        }

        for(auto& str: arr) {
            if(!doubStr.count(str)) {
                k--;
            }

            if(k==0) return str;
        }

        return "";
    }
};