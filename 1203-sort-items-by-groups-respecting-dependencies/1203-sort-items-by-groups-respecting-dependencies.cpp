
class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        for(int i=0;i<n;i++){
            if(group[i]==-1){
                group[i]=m++;
            }
        }

        vector<vector<int>> itemGraph(n);
        vector<int> itemIndegree(n,0);

        vector<vector<int>> groupGraph(m);
        vector<int> groupIndegree(m,0);

        for(int i=0;i<n;i++){
            for(int x:beforeItems[i]){

                itemGraph[x].push_back(i);
                itemIndegree[i]++;

                if(group[x]!=group[i]){
                    groupGraph[group[x]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        auto topo = [&](vector<vector<int>>& adj,
                        vector<int>& indegree,
                        vector<int> nodes){

            vector<int> ans;
            queue<int> q;

            for(int x:nodes){
                if(indegree[x]==0){
                    q.push(x);
                }
            }

            while(!q.empty()){
                int u=q.front();
                q.pop();

                ans.push_back(u);

                for(int v:adj[u]){
                    indegree[v]--;

                    if(indegree[v]==0){
                        q.push(v);
                    }
                }
            }

            return ans;
        };

        vector<int> items(n), groups(m);

        iota(items.begin(),items.end(),0);
        iota(groups.begin(),groups.end(),0);

        vector<int> groupOrder=topo(groupGraph,groupIndegree,groups);

        if(groupOrder.size()!=m) return {};

        vector<int> itemOrder=topo(itemGraph,itemIndegree,items);

        if(itemOrder.size()!=n) return {};

        vector<vector<int>> groupedItems(m);

        for(int x:itemOrder){
            groupedItems[group[x]].push_back(x);
        }

        vector<int> ans;

        for(int g:groupOrder){
            for(int x:groupedItems[g]){
                ans.push_back(x);
            }
        }

        return ans;
    }
};
