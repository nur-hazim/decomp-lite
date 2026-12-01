void clear_structure(void *param_1)
{
  int value = DAT_00102000;
  
  ((struct data_struct *)param_1)->ptr1 = NULL; //fixed
  ((struct data_struct *)param_1)->ptr2 = NULL; //fixed
  ((struct data_struct *)param_1)->ptr3 = NULL; //fixed
  ((struct data_struct *)param_1)->ptr4 = NULL; //fixed
  ((struct data_struct *)param_1)->field1 = value; //fixed
  ((struct data_struct *)param_1)->field2 = value; //fixed
  ((struct data_struct *)param_1)->field3 = value; //fixed
  ((struct data_struct *)param_1)->field4 = value; //fixed
  return; //fixed
}
