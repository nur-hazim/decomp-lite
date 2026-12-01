void* encrypt_data(void* source, void* destination)
{
  uint64_t key;
  
  *(uint64_t*)destination = *(uint64_t*)source;
  key = DAT_00102000;
  ((uint64_t*)destination)[1] = ((uint64_t*)source)[1] ^ key; //fixed
  ((uint64_t*)destination)[2] = ((uint64_t*)source)[2] ^ key; //fixed
  ((uint64_t*)destination)[3] = ((uint64_t*)source)[3] ^ key; //fixed
  return destination;
} //fixed
