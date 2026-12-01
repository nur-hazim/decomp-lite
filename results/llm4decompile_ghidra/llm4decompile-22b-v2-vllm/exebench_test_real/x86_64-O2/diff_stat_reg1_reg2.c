float mean_squared_error(int* true_labels, float* confidences, int n_samples, int n_classes, float a, float b, float c, float d, float e)
{
 int i, j;
 float mse = 0.0;
 float normalizer = 0.0;

 for (i = 50; i < n_samples - 50; i++) {
  int x = (int)(a * i + b + 0.5);
  int y = (int)(c * i + d + 0.5);
  int true_label = *(true_labels + i * n_samples + x + y);
  if (true_label == 1) {
   for (j = 50; j < n_classes - 50; j++) {
    int pred_label = *(true_labels + (x + j) + (y + j) * n_samples);
    if (x + j >= 0 && x + j < n_samples && y + j >= 0 && y + j < n_classes && pred_label == 2) {
     float confidence = *(confidences + (x + j) + (y + j) * n_samples);
     float true_confidence = e * confidence - *(confidences + i * n_samples + x + y);
     mse += true_confidence * true_confidence;
     normalizer += 1.0;
    }
   }
  }
 }
 if (normalizer > 0.0) {
  mse /= normalizer;
 }
 return mse;
}
