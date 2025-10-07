class Solution {
public:
    string frequencySort(string s) {

        
        unordered_map<char, int> map;
        priority_queue<pair<int, char>> pq;

        
        for(auto ch: s) map[ch]++;

        
        for(auto it: map){
            pq.push({it.second, it.first});
        }

        string ans = "";

        
        while(!pq.empty()){

            auto [freq, ch] = pq.top();
            pq.pop();

            while(freq--) ans.push_back(ch);
        }

        return ans;

    }
};
