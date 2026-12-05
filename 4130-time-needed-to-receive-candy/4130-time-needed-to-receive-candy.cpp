class Solution {
public:
    int candyDistribution(int adult, int child) {
        for(int i=0;i<100;i++){
            int j=0;
            if(adult>=4){
                adult-=4;
            }else if(adult<4){
                j=4-adult;
                adult=0;
            }
            child-=8;
            child-=j;
            if(child<0)return i*5;
        }return 0;
    }
};