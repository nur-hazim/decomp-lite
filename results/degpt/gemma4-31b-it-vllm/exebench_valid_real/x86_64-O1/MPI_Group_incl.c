void FUN_001010f9(undefined4 defaultValue, int conditionValue, undefined8 unusedParam, undefined4 *resultPtr)
{
  /* Set the value at param_4 to 0 if param_2 is positive; otherwise, set it to param_1 */
  *resultPtr = (conditionValue > 0) ? 0 : defaultValue;
}
