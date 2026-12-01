static void *FUN_001010f9(void *p, void **v, int *n) {
  if (*n < 16) {
    v[(*n)++] = p;
  }
# 212 "/scratch/repos/new/home/jordi_armengol_estape/c-scraper/outputs/2022-01-22/02-19-57/repos/GPUOpen-ProfessionalCompute-DK/FluidSimSDK/refs/heads/master/src/3rdParty/templight/llvm/tools/clang/test/CodeGen/alloc-vector.c"
  return p;
}
