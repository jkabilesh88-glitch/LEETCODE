
class Solution {
public:
    int numMatchingSubseq(string s, vector<string>& words) {

        vector<pair<int,int>> bucket[26];

        int count = 0;

        for(int i = 0; i < words.size(); i++)
        {
            bucket[words[i][0] - 'a'].push_back({i, 0});
        }

        for(char c : s)
        {
            int index = c - 'a';

            auto current = move(bucket[index]);

            for(auto p : current)
            {
                int wordIndex = p.first;
                int charIndex = p.second;

                charIndex++;

                if(charIndex == words[wordIndex].length())
                {
                    count++;
                }
                else
                {
                    char nextChar = words[wordIndex][charIndex];

                    bucket[nextChar - 'a'].push_back(
                        {wordIndex, charIndex}
                    );
                }
            }
        }

        return count;
    }
};
