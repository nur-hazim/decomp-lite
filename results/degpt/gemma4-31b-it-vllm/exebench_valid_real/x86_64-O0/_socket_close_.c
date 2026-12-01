int close_file_descriptor(int *fd_ptr)
{
  // Store the current file descriptor value from the pointer
  int fd = *fd_ptr;
  
  // Reset the file descriptor to -1 to indicate it is closed/invalid
  *fd_ptr = -1;
  
  // Close the file descriptor and return the result of the system call
  return close(fd);
}
