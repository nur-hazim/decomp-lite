void initialize_buffers(void **buffer_ptr, void **config_ptr)
{
  *buffer_ptr = DAT_00102000;
  buffer_ptr[1] = 0;
  *config_ptr = DAT_00102008;
} //fixed
