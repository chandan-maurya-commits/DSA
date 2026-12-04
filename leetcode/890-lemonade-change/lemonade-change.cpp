class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five = 0;
        int ten = 0;

        for(int x : bills){
            if(x == 5){
                five += 1;
            }else if(x == 10){
                if(five){
                    ten += 1;
                    five -= 1;
                    
                }else{
                    return false;
                }
            }else{
                if(five && ten){
                    five -= 1;
                    ten -= 1;
                }else if(five >= 3){
                    five -= 3;
                }else{
                    return false;
                }
            }
        }
        return true;
    }
};