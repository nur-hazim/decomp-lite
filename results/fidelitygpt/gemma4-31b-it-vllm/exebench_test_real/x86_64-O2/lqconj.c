void* encrypt_block(void* source, void* destination)
{
  unsigned long key;
  
  key = DAT_00102000;
  *(unsigned long*)destination = *(unsigned long*)source;
  ((unsigned long*)destination)[1] = ((unsigned long*)source)[1] ^ key;
  ((unsigned long*)destination)[2] = ((unsigned long*)source)[2] ^ key;
  ((unsigned long*)destination)[3] = ((unsigned long*)source)[3] ^ key;
  return destination;
} //fixed
