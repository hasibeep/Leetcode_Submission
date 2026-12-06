
class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int,vector<int>> graph;
        unordered_map<int,int> degree;

        for(auto &p:pairs){

            int u=p[0];
            int v=p[1];

            graph[u].push_back(v);

            degree[u]++;
            degree[v]--;
        }

        int start=pairs[0][0];

        for(auto &it:degree){
            if(it.second==1){
                start=it.first;
                break;
            }
        }

        vector<int>st;
        vector<int>path;

        st.push_back(start);

        while(!st.empty()){

            int u=st.back();

            if(!graph[u].empty()){

                int v=graph[u].back();

                graph[u].pop_back();

                st.push_back(v);
            }
            else{

                path.push_back(u);

                st.pop_back();
            }
        }

        reverse(path.begin(),path.end());

        vector<vector<int>>ans;

        for(int i=0;i<path.size()-1;i++){

            ans.push_back({path[i],path[i+1]});
        }

        return ans;
    }
};
