#include<string>
#include<vector>
#include<unordered_map>
#include<algorithm>
using namespace std;
class Solution 
{
public:
    int calculateScore(string word, string chars, vector<int>& limits) 
    {
        unordered_map<char,int>charLimits;
        for(int i=0;i<chars.size();++i)
        {
            charLimits[chars[i]]=limits[i];
        }
        unordered_map<char,int> wordCounts;
        for(char c:word)
            {
                wordCounts[c]++;
            }
        int totalScore=0;
        for(auto&[ch,count]:wordCounts)
            {
                if(charLimits.count(ch))
                {
                    totalScore+=min(count,charLimits[ch]);
                }
            }
        return totalScore;
    }
};