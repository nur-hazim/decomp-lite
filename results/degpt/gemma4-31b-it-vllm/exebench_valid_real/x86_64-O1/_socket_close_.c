void close_file_descriptor(int *fd_ptr)
{
  /* Close the file descriptor pointed to by param_1 */
  close(*fd_ptr);
  
  /* Reset the file descriptor to -1 to indicate it is closed/invalid */
  *fd_ptr = -1;
}
