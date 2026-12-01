void
FUN_00101119(t_data *data, char *input)
{
 int i;
 int j;

 i = 0;
 j = 0;
 while (*input)
 {
  data->c = getc(*PTR_stdin_00103fc8);
  if (*input == data->c)
  {
   data->i++;
   input++;
   j++;
  }
  else
  {
   data->i++;
   break ;
  }
 }
 if (!*input)
  data->j = data->i - j;
}
