int climbStairs(int n) {
    int a=1,b=2,c=0;
    if (n<=3){return n;}
    for(;n>=3;n--){
        c=a+b;
        a=b;
        b=c;
    }
    return c;
}