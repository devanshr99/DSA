class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string>temp=arr;
        vector<string>ans;
        unordered_map<string,int>mp;
        for(int i=0;i<temp.size();i++){
            mp[temp[i]]++;
        }
        for(int i=0;i<arr.size();i++){
            if(mp[arr[i]]==1){
                ans.push_back(arr[i]);
            }
        }
        int count=0;
        for(int i=0;i<ans.size();i++){
                    count++;
                    if(count==k){
                        return ans[i];
                    }
                
            }
        
        

        return "";
    }
};