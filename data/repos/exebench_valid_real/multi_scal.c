#include <stdlib.h>

#include <math.h>

#include <stdio.h>

#include <string.h> 

# 1 
void multi_scal(double *au_1,int * irow_1,int * jq_1,
  double *au_2,int * irow_2,int * jq_2,
  int m,int n,double*value,int *flag){




  int pt1,pt2;
  double val=0.0;

  pt1=jq_1[m]-1;
  pt2=jq_2[n]-1;
  while((pt1<jq_1[m+1]-1)&&(pt2<jq_2[n+1]-1)){
    if ((pt1<jq_1[m+1]-1)&&(pt2<jq_2[n+1]-1)){
      if (irow_1[pt1]==irow_2[pt2]){
 val+=au_1[pt1]*au_2[pt2];
 pt1++;
 pt2++;
 *flag=1;
      }else{
 if (irow_1[pt1]<irow_2[pt2]) {
   pt1++;
 }else{
   pt2++;
 }
      }
    }
  }

  *value=val;
  return;
}