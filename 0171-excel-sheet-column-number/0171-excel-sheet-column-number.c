int titleToNumber(char* columnTitle) {
    int pos=0,res=0,lit=0,len=0;
    while(columnTitle[len+1]){len++;}
    
    while(columnTitle[pos]){
        lit=(columnTitle[pos]);
        res+=(pow(26,len-pos))*(lit-64);
        pos++;
    }
    return res;
}