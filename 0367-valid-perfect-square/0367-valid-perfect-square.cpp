class Solution {
public:
    bool isPerfectSquare(int num) {
        for(int i=1;i<=num;i++){
            if(1LL*i*i==num) return true;
            if(1LL*i*i>num) return false;
        }
        return false;
    }
};