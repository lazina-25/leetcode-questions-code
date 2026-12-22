class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> result;
        string current;
        backtrack(n, 0, 0, current, result);
        return result;
    }

private:
    void backtrack(int n, int openCount, int closeCount, string& current, vector<string>& result) {
        // Base case: we've used all n opening and n closing parentheses
        if (current.length() == 2 * n) {
            result.push_back(current);
            return;
        }

        // Add an opening parenthesis if we still have some left
        if (openCount < n) {
            current.push_back('(');
            backtrack(n, openCount + 1, closeCount, current, result);
            current.pop_back(); // backtrack
        }

        // Add a closing parenthesis if it won't exceed the opening ones
        if (closeCount < openCount) {
            current.push_back(')');
            backtrack(n, openCount, closeCount + 1, current, result);
            current.pop_back(); // backtrack
        }
    }
};