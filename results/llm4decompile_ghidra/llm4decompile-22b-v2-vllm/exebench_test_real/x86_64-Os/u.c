void
FUN_001010f9(double param_0, double param_1, double param_2, int *param_3)
{
 double dvar_4 ;
 if(param_0 < param_1 ){
  dvar_4 = 0.0;
  if(param_0 >= 0.0){
   for(; dvar_4 <= param_0; dvar_4 += param_2){
   }
   if(dvar_4 != param_0){
    for(; dvar_4 < param_1; dvar_4 += param_2){
     (*param_3)++;
    }
   }
  }
  else{
   for(; dvar_4 >= param_0 + param_2; dvar_4 -= param_2){
   }
   if(dvar_4 != param_0){
    for(; dvar_4 > param_1; dvar_4 -= param_2){
     (*param_3)++;
    }
   }
  }
 }
 else if(param_0 > param_1 ){
  dvar_4 = 0.0;
  if(param_0 > 0.0){
   for(; dvar_4 <= param_0 - param_2; dvar_4 += param_2){
   }
   if(dvar_4 != param_0){
    for(; dvar_4 > param_1; dvar_4 -= param_2){
     (*param_3)++;
    }
   }
  }
  else{
   for(; dvar_4 >= param_0; dvar_4 -= param_2){
   }
   for(; dvar_4 > param_1; dvar_4 -= param_2){
    (*param_3)++;
   }
  }
 }
}
