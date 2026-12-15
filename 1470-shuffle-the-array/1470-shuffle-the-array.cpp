class Solution {
public:
vector<int> shuffle(vector<int>& nums, int n) {
int size = n*2;
vector<int> ans(size);
for(int i=0; i<n; i++){
ans[2*i] = nums[i];
ans[2*i+1] = nums[n+i];
}
return ans;
}
};


    
