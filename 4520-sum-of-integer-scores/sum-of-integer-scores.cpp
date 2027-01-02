class Solution {
public:
    int scoresSum(vector<int>& nums) {
        int ans=0;
        for(int i = 0; i <nums.size(); i++) {
    int n = nums[i];
    unordered_map<int, int> mp;

    if(n == 0) mp[0]++;

    while(n > 0) {
        int digit = n % 10;
        mp[digit]++;
        n /= 10;
    }

    for(auto x : mp) {
        if(x.second >= 2) {
           ans+=(x.first)*(x.second);
        }
    }
}
      return ans;  
    }
};