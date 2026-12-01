long sub_10f9(long *arg0,long arg1){
long _ _cil_tmp10;
long _ _cil_tmp12;
long _ _cil_tmp13;

_ _cil_tmp10=0;
_ _cil_tmp12=arg1;
_ _cil_tmp13=0;
if(_ _cil_tmp12<=1){
_ _cil_tmp10=-1;
} else {
_ _cil_tmp12=_ _cil_tmp12-1;
_ _cil_tmp13=_ _cil_tmp12;
while(1){
     if(_ _cil_tmp13<=0) break;
if(arg0[_ _cil_tmp13]<arg0[_ _cil_tmp13-1]){
_ _cil_tmp10=-1;
}
_ _cil_tmp13=_ _cil_tmp13-1;
}
}
return _ _cil_tmp10;
}
