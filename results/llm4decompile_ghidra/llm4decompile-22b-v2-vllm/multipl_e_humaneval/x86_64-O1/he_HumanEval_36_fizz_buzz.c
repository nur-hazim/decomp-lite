long long int count_lucky_numbers(long long int n){
    long long int i,c=0,t;
    for(i=0;i<n;i++){
        if(i%11==0||i%13==0){
            t=i;
            while(t>0){
                if(t%10==7)
                    c++;
                t/=10;
            }
        }
    }
    return c;
}
