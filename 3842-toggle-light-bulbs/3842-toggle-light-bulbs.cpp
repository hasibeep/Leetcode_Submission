class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {  
        vector<int>v(101,0);

        for(int i=0;i<bulbs.size();i++){
           if(v[bulbs[i]]==0) v[bulbs[i]]=1;
           else v[bulbs[i]]=0;
        }
        vector<int>ans;
        for(int i=0;i<101;i++){
            if(v[i]==1) ans.push_back(i);
        }
        //sort(ans.begin(),ans.end());
        return ans;
    }
};