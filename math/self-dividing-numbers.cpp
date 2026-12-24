class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int>self_dividing;
        for(int i=left; i<=right; i++){
            int num=i;
            bool check=false;
            while(num!=0){
                int last=num%10;
                if(last==0 || i%last!=0){
                    check=false;
                    break;
                } 
                check=true;
                num/=10;
            }
            if(check) self_dividing.push_back(i);
        }
        return self_dividing;
    }
};