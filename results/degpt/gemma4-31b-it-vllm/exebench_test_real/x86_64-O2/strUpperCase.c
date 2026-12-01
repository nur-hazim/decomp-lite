/* Wrapper function (thunk) that redirects execution to the target function */
void redirect_to_target(void)
{
  /* Call the actual implementation of the function */
  target_function();
}
