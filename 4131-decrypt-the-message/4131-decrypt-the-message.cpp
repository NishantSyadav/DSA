class Solution {
public:
    string decryptMessage(string s) {

        string ans;
        int i = 0, n = s.size();

        while (i < n) {
            int start = i;
            while (i < n && s[i] != '#')
                i++;
            int end = i;
            i++;

            long long key = 0;
            while (i < n && isdigit(s[i])) {
                key = key * 10 + (s[i] - '0');
                i++;
            }
            int shift = key % 26;

            if (!ans.empty())
                ans += ' ';
            for (int j = start; j < end; j++) {
                int pos = (s[j] - 'a' - shift + 26) % 26;
                ans += char('a' + pos);
            }

            i++;
        }

        return ans;
    }
};