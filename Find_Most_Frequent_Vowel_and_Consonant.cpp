class Solution {
public:
  
    int maxFreqSum(string s) {
          map<char,int>mv,mc;
          string vowels = "aeiou";

        for(char c : s)
        {
            if(vowels.find(c) != string::npos) 
                mv[c]++;
            else
                mc[c]++;
        }
        int maxV=0,maxC=0;
        for(auto &p : mv) 
        {
            maxV = max(maxV, p.second);
        }
        for(auto &p : mc)
        {
             maxC = max(maxC, p.second);
        }

        return maxV + maxC;
    }
};