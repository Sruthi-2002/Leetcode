class Solution {
public:
    string reverseWords(string s) {
        vector<string> words;
        string current;

        for (char c : s) {
            if (c == ' ') {
                if (!current.empty()) {
                    words.push_back(current);
                    current.clear();
                }
            } else {
                current.push_back(c);
            }
        }

        // Push the last word if exists
        if (!current.empty())
            words.push_back(current);

        // Reverse the list of words
        reverse(words.begin(), words.end());

        // Build final string
        string result;
        for (int i = 0; i < words.size(); i++) {
            result += words[i];
            if (i != words.size() - 1) result += " ";
        }
        return result;
    }
};
