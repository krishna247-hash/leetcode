class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(auto & it: s)mp[it]++;
        vector<int> a;
        for(auto& [ch , n]: mp)a.push_back(n);
        sort(a.begin(),a.end());
        int n = a.size();
        int cnt = 0;
        for(int i = 0; i < n - k; i++)
        {
            cnt += a[i];
        }

        return cnt;
    }
};