class Solution {
public:
    bool isPalindrome(int x) {

        long long rev=0;
        long long copy=x;

        while(x!=0 ){

            int digit=x % 10;
            rev=(rev*10)+digit;
            x/=10;

        }
        if(rev==copy && rev>0 || rev==0) return true;
        else return false;
    }
};