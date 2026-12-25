class Solution {
public:
    int countDigits(int num) {
        int x=num;
        int count=0;
        while(num != 0){
            int last_digit=num%10;
            if(last_digit != 0 && x%last_digit == 0) count++;
            num/=10;
        }
        return count;
    }
};