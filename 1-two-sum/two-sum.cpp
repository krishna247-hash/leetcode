class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<pair<int,int>> a(n);
        for(int i = 0; i < n; i++)a[i] = {nums[i],i};
        sort(a.begin(),a.end());
        int low = 0;
        int high = n-1;
        while(low < high)
        {
            int k = a[low].first + a[high].first ;
            if(k == target){return {a[low].second,a[high].second};}
            else if(k > target)high--;
            else low++;
        }

        return { -1,-1};
    }
};