class Solution {
public:
    int addDigits(int num) {

        if(num < 9){
            return num;
        }

        int sum=num;
        while(sum > 9 ){
            
            sum=0;
            while(num != 0){
                int digit=num%10;
                sum+=digit;
                num/=10;
            }
            num=sum;
        }
      return sum;
    }
};