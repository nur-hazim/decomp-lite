double FUN_0010134e(double *arg,size_t n0,double *val,size_t n1)
{
  double *stack_val=NULL,*stack_arg=NULL,res;
  int stack_size,i,j,top,cur_p,cur_n;
  if(n1==0)
    return 0;
  stack_val=(double*)malloc(n1*sizeof(double));
  stack_arg=(double*)malloc(n1*sizeof(double));
  if(stack_val==NULL||stack_arg==NULL)
    goto err;
  stack_size=0;
  top=-1;
  stack_val[0]=val[0];
  for(i=0;i<n0;i++)
  {
    cur_p=FUN_00101159(arg[i]);
    cur_n=FUN_00101207(arg[i]);
    while(top>=0)
    {
      j=FUN_00101159(stack_arg[top]);
      if(j<cur_p||(j==cur_p&&cur_n))
        break;
      stack_val[top-1]=FUN_00101234(stack_val[top-1],stack_val[top],stack_arg[top]);
      top--;
    }
    stack_arg[++top]=arg[i];
    stack_val[++stack_size]=val[i+1];
  }
  while(top>=0)
  {
    stack_val[stack_size-1]=FUN_00101234(stack_val[stack_size-1],stack_val[stack_size],stack_arg[top]);
    stack_size--;
    top--;
  }
  res=stack_val[stack_size];
  free(stack_val);
  free(stack_arg);
  return res;
err:
  if(stack_val!=NULL)
    free(stack_val);
  if(stack_arg!=NULL)
    free(stack_arg);
  return 0;
}
