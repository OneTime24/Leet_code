
class Solution {
public:
    bool isPalindrome(int x) {

        if(x < 0)
            return false;

        stack<int> stk;

        int i = x;

        while(i != 0) {

            stk.push(i % 10);
            i /= 10;

        }

        while(x != 0) {

            if(x % 10 != stk.top())
                return false;

            stk.pop();
            x /= 10;

        }

        return true;
    }
};
