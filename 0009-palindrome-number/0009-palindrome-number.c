bool isPalindrome(int x) {
    long long int no=x,y=0;
    while(no>0){
        y=y*10+(no%10);
        no/=10;
    }
    return x==y;
}