class Solution {
public:

    static bool cmp(pair<int,char> x, pair<int,char> y) {
        return x.first > y.first;
    }

    string frequencySort(string s) {

        unordered_map<char,int> m;

        for(int i = 0; i < s.size(); i++) {
            m[s[i]]++;
        }

        vector<pair<int,char>> vp;

        for(auto i : m) {
            vp.push_back({i.second, i.first});
        }

        sort(vp.begin(), vp.end(), cmp);

        string ans = "";

        for(int i = 0; i < vp.size(); i++) {

            int f = vp[i].first;
            char c = vp[i].second;

            for(int j = 0; j < f; j++) {
                ans.push_back(c);
            }
        }

        return ans;
    }
};