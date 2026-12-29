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

            for (int i = top ; i < top + groupSize ; i++) {

                if (hash.count(i) <= 0) {
                    return false;
                }

                hash[i]--;

                if (hash[i] == 0) {
                    if (i != pq.top()) {
                        return false;
                    }
                    pq.pop();
                    hash.erase(i);
                }

            }
        }


        return pq.size() == 0;




    }
};
