class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        
        if (hand.size() % groupSize != 0) {
            return false;
        }

    
        priority_queue<int, vector<int>, greater<int>> pq{};
        unordered_map<int, int> hash{};

        for (auto h : hand) {
            hash[h]++;
            if (hash[h] == 1) {
                pq.push(h);
            }            
        }


        while (hash.size() > 0) {
            
            int top = pq.top();

            for (int i = 0 ; i < groupSize ; i++) {

                int cur = top + i;

                if (hash.count(cur) <= 0) {
                    return false;
                }

                hash[cur]--;

                if (hash[cur] == 0) {
                    if (cur != pq.top()) {
                        return false;
                    }
                    pq.pop();
                    hash.erase(cur);
                }

            }
        }


        return pq.size() == 0;




    }
};
