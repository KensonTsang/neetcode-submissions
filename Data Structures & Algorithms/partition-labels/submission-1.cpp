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
        int partitionEnd = -1;
        for (int i = 0 ; i < s.size() ; i++) {
            end = max(end, lastIndex[s[i] - 'a']);

            if (end == i) {
                result.push_back(end - partitionEnd);
                partitionEnd = i;
            }
        }

        return result;

    }
};
