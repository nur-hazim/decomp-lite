void
FUN_00101120(t_data *data, char *input)
{
 int i;
 int j;

 i = 0;
 j = 0;
 while (input[i] != '\0')
 {
  data->c = getc(*data->stream);
  if (data->c == input[i])
  {
   data->i++;
   i++;
  }
  else
  {
   data->i++;
   break ;
  }
 }
 data->j = data->i - i;
}
