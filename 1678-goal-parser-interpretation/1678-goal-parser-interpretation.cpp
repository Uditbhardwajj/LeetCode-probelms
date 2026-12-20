class Solution {
public:
    string interpret(string command) {
        string ans = "";
        int i = 0;

        while (i < command.size()) {

            if (command[i] == 'G') {
                ans.push_back('G');
                i++;
            }
            else if (command[i] == '(' && command[i + 1] == ')') {
                ans.push_back('o');
                i += 2;
            }
            else if (command[i] == '(' && command[i + 1] == 'a' &&
                     command[i + 2] == 'l' && command[i + 3] == ')') {
                ans += "al";
                i += 4;
            }
        }

        return ans;
    }
};