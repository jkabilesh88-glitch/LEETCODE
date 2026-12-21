class Solution {
public:
    int numWaterBottles(int n, int ex) {
        int drink=n;
        while(n>=ex)
        {
            drink+=n/ex;
            n=(n/ex)+(n%ex);
        }
        return drink;
    }
};