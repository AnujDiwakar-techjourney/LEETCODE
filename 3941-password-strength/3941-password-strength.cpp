class Solution {
public:
    int passwordStrength(string password) {
        int ans = 0;

        set<char> password1;

        for (int i = 0; i < password.size(); i++) {
            password1.insert(password[i]);
        }

        for (char ch : password1) {
            if (ch >= 'A' && ch <= 'Z')
                ans += 2;

            else if (ch >= 'a' && ch <= 'z')
                ans += 1;

            else if (ch >= '0' && ch <= '9')
                ans += 3;

            else
                ans += 5;
        }

        return ans;
    }
};