void
s_normalize_vector(float *v)
{
   float len;

   len = s_vector_length(v);
   v[0] *= (1.0f / len);
   v[1] *= (1.0f / len);
   v[2] *= (1.0f / len);
   v[3] *= (1.0f / len);
   v[4] *= (1.0f / len);
   v[5] *= (1.0f / len);
   v[6] *= (1.0f / len);
   v[7] *= (1.0f / len);
}
