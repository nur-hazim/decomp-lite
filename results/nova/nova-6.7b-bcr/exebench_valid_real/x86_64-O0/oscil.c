static short func0(float value, float *table, int size)
{
   int i = (int)value;
   table[0] += value;
   if (table[0] >= 32768.0f)
      table[0] -= 65535.0f;

   return table[i*2];
}
