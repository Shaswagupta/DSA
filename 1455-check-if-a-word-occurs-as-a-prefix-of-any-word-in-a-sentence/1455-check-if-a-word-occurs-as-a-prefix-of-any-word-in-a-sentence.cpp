class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        vector<string> collection;
        int i = 0;
        string word;
        while (i < sentence.size()) {
            if (sentence[i] != ' ') {
                word += sentence[i];
                i++;

            } else {
                collection.push_back(word);
                word.clear();
                i++;
            }
        }
        collection.push_back(word);
        i = 0;

        while (i < collection.size()) {
            if (collection[i].find(searchWord) == 0 ) {
                return i + 1;
            }
            i++;
        }
        return -1;
    }
};