class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int result=1;
        int prevlen=0;
        int i=0;
        while(i<n){
            int j=i;
            while(j+1<n && nums[j]<=nums[j+1]){
                j++;
            }
            int len=j-i+1;
            result=max(result,min(n,len+1));

            if(i-2>=0) {
                bool changeleft=(nums[i-2]<=nums[i]);
                bool changeright=(i+1<n)&&(nums[i-1]<=nums[i+1]);
                
                if(changeleft || changeright){
                    result=max(result,prevlen+len);
                }
            }
            prevlen=len;
            i=j+1;
        }
        return result;
    }
};