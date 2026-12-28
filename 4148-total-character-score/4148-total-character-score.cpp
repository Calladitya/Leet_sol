class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<int,int>mpp;map<int,int>cmpp;
        for(int i=0;i<word.size();i++){
            mpp[word[i]-'a']++;
        }
        int sum=0;
        for(int i=0;i<chars.size();i++){
          int key=chars[i]-'a';
          if(mpp.count(key)){
            sum+=min(mpp[key],limits[i]);
            mpp.erase(key);
          }
        }
        return sum;
    }
};