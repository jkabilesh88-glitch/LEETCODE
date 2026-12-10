class Solution {
public:
    string digitSum(string s, int k) {

        while (s.length() > k) {

            string ans = "";

            for (int i = 0; i < s.length(); i += k) {

                string groups = s.substr(i, k);

                int sum = 0;

                for (int j = 0; j < groups.length(); j++) {
                    sum += groups[j] - '0';
                }

                ans += to_string(sum);
            }

            s = ans;
        }

        return s;
    }
};