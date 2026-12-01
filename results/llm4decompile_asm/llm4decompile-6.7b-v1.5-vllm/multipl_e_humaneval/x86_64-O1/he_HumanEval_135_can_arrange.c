long sub_10f9(long *arg0,long arg1){
long _ _i ;
long _ _j ;
long _ _tmp ;
long _ _tmp___0 ;
long _ _tmp___1 ;
_ _tmp = arg1;
_ _tmp___0 = _ _tmp;
if(_ _tmp___0<=1){
_ _tmp___1 = -1;
return _ _tmp___1;
} else{
_ _i = _ _tmp___0;
_ _j = _ _i - 1;
while(1){
_ _tmp___1 = _ _j;
if(_ _tmp___1<=0) goto _L___0;
_ _tmp___1 = arg0[_ _j];
_ _tmp___0 = arg0[_ _j - 1];
if(_ _tmp___1<_ _tmp___0) goto _L___0;
_ _j = _ _j - 1;
}
_L___0:;
}
return _ _j;
}
