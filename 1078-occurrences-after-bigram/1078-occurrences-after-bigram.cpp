class Solution {
public:
    vector<string> findOcurrences(string text, string first, string second) {
        vector<string> s1;
        vector<string > s2;
        int n = text.size();
        int i = 0;
        string a;
        while (i < n) {
            if (text[i] != ' ') {
                a.push_back(text[i]);
                i++;
            } else {
                i++;
                s1.push_back(a);
                a.clear();
            }
        }s1.push_back(a);
        i = 0;
        while (i+2 < s1.size()) {
            if (s1[i] == first &&  s1[i + 1] == second ) {
                s2.push_back(s1[i + 2]);
                
            }i++;
        }
    return s2;}
    
};