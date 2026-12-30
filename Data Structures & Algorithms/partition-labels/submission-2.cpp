class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> lastIndex(26, 0);

        for (int i = 0 ; i < s.size() ; i++) {
            char c = s[i];
            lastIndex[c - 'a'] = i;
        }

        vector<int> result{};

        int end = 0;
        int size = 0;
        for (int i = 0 ; i < s.size() ; i++) {
            size++;
            end = max(end, lastIndex[s[i] - 'a']);

            if (end == i) {
                result.push_back(size);
                size = 0;
            }
        }

        return result;

    }
};
