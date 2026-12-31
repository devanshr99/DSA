class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
//         unordered_map<int,int> mp;

// for(int i=0; i<edges.size(); i++){
//     mp[edges[i][0]]++;
//     mp[edges[i][1]]++;
// }

// int ans = -1, maxi = 0;

// for(auto x : mp){
//     if(x.second > maxi){
//         maxi = x.second;
//         ans = x.first;
//     }
// }

// return ans;
if (edges[0][0]==edges[1][0]||edges[0][0]==edges[1][1]) {
            return edges[0][0];
        }
        return edges[0][1];
        
    }
};