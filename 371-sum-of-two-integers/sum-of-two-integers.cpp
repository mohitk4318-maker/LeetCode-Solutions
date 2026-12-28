class Solution {
public:
    int getSum(int a, int b) {
        int sum=a;

        while(b != 0){
            
            int carry=(sum & b) << 1;
            sum=sum ^ b;
            b=carry;
        }
        return sum;
    }
};