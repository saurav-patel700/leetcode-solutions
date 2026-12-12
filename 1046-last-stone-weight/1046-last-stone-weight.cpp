class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        for(int ele:stones){
            pq.push(ele);
        }
        while(pq.size()>1){
            int x=pq.top();
            pq.pop();
            int y=pq.top();
            pq.pop();
            if(x!=y) pq.push(x-y);
        }
        if(pq.size()==1) return pq.top();
        else return 0;
    }
};
// class Solution {
// public:
//     int lastStoneWeight(vector<int>& stones) {
//         while(stones.size()>1){
//         sort(stones.begin(),stones.end());
//             int y=stones.back();
//             stones.pop_back();
//             int x=stones.back();
//             stones.pop_back();
//             int d=y-x;
//             if(d>0) stones.push_back(d);
//         }
//         if(stones.size()==0) return 0;
//         else return stones[0];
//     }
// };