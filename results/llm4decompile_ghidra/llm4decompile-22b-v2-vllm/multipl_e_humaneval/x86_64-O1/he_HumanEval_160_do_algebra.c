struct node *FUN_001012a0(char *arg[],size_t arg_count,struct node *node_list[],size_t node_count)
{
  struct node **node_ptr,**new_node_ptr;
  char **name_ptr,**new_name_ptr;
  int name_len,new_name_len;
  int is_starstar;
  int i,j;
  struct node *ret;
  if(node_count < 1)
    return NULL;
  new_node_ptr = malloc(node_count * sizeof(struct node *));
  new_name_ptr = malloc(node_count * sizeof(char *));
  if(new_node_ptr == NULL || new_name_ptr == NULL)
  {
    if(new_node_ptr != NULL)
      free(new_node_ptr);
    if(new_name_ptr != NULL)
      free(new_name_ptr);
    return NULL;
  }
  new_node_ptr[0] = node_list[0];
  new_name_ptr[0] = arg[0];
  j = 0;
  for(i = 0; i < arg_count; i++)
  {
    name_ptr = &new_name_ptr[j];
    node_ptr = &new_node_ptr[j];
    name_len = FUN_00101159(arg[i]);
    is_starstar = strcmp(arg[i],"**") == 0;
    while(j >= 0 && (name_len > FUN_00101159(name_ptr[0]) || (name_len == FUN_00101159(name_ptr[0]) && is_starstar)))
    {
      node_ptr[-1] = FUN_001011db(node_ptr[-1],node_ptr[0],name_ptr[0]);
      j--;
      name_ptr--;
      node_ptr--;
    }
    name_ptr[1] = arg[i];
    node_ptr[1] = node_list[i + 1];
    j++;
  }
  while(j >= 0)
  {
    node_ptr[-1] = FUN_001011db(node_ptr[-1],node_ptr[0],name_ptr[0]);
    j--;
    name_ptr--;
    node_ptr--;
  }
  ret = new_node_ptr[0];
  free(new_node_ptr);
  free(new_name_ptr);
  return ret;
}
