class Solution {
public:
    string minWindow(string s, string t) {
        int low=0,high=0;
        int formed=0;
        int required=0;
        int minlen=INT_MAX,start=0;
        unordered_map<char,int> tmp;
        unordered_map<char,int> smp;
        for(char c:t){
            tmp[c]++;
        }
        required=tmp.size();
        for(high=0;high<s.size();high++){
            smp[s[high]]++;
            if(tmp.count(s[high]) && smp[s[high]] == tmp[s[high]]){
            formed++;
            }
            while(formed==required){
                if(high-low+1<minlen){
                  minlen = high-low+1;
                 start = low;
                 }
                smp[s[low]]--;
                if(tmp.count(s[low])&&smp[s[low]]<tmp[s[low]]){
                    formed--;
                }
                low++;
            }
        }
        return (minlen==INT_MAX)  ? "": s.substr(start,minlen);
    }
};