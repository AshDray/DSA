class Solution {
public:
    bool sumGame(string num) {
        int n = num.size();
        int sl = 0, l = 0;
        int sr = 0, r = 0;

        for (int i = 0; i < n / 2; i++) {
            if (num[i] == '?') l++;
            else sl += num[i] - '0'; 
        }
        for (int i = n / 2; i < n; i++) {
            if (num[i] == '?') r++;
            else sr += num[i] - '0'; 
        }

        if (r == l) {
            if (sl == sr) return false;
            else return true;
        } else if (r > l) {
            if ((r - l) % 2) return true;
            else if (((r - l) / 2) * 9 == sl - sr) return false;
            else return true;
        } else { 
            if ((l - r) % 2) return true;
            else if (((l - r) / 2) * 9 == sr - sl) return false;
            else return true;
        }
    }
};