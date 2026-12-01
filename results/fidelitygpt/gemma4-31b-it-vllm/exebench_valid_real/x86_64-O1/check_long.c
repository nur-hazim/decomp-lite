void set_status_char(long start_addr, long end_addr, char *status_out)
{
  char status;
  
  status = 'f';
  if (end_addr - start_addr == 8) {
    status = 't';
  }
  *status_out = status;
} //fixed
