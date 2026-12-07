class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        vector<vector<pair<int,double>>>adj(n);
        for(int i = 0; i < edges.size() ; i++){
            adj[edges[i][0]].push_back({edges[i][1], succProb[i]});
            adj[edges[i][1]].push_back({edges[i][0], succProb[i]});
        }
        vector<double>prob(n , 0.0);
        priority_queue<pair<double,int>>pq;
        pq.push({1.0 , start_node});
        prob[start_node] = 1.0;
        while(!pq.empty()){
            int node = pq.top().second;
            double probability = pq.top().first;
            pq.pop();
            for(auto x : adj[node]){
                int adjNode = x.first;
                double adjProb = x.second;
                if(prob[adjNode] < prob[node] * adjProb ){
                    prob[adjNode] = prob[node] * adjProb;
                    pq.push({prob[adjNode] , adjNode});
                }
            }
        }
        return prob[end_node];
        
    }
};