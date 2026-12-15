class Solution {
public:
    bool hasAlternatingBits(int n) {
      string i = bitset<32>(n).to_string();
      i = i.substr(i.find('1'));
        int j =  0 ;
      while(j < i.size() - 1 ){
        if (i[j] == i[j +1 ]){
            return false; 
        }
        j++;
      }
    return true;}
};