// ExeBench supplied wrapper and I/O; target C body remains unchanged.
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <ctype.h>
#include <unistd.h>
#include <math.h>
#include <sys/time.h>
#include <getopt.h>
#include <vector>
#include <selected_500_runtime/nlohmann/json.hpp>
#include <fstream>
#include <iomanip>
#include <selected_500_runtime/clib/synthesizer.c>
#include <time.h>
#include <iostream>

namespace decomplite_reference_mat_vec_mul {
#include "mat_vec_mul.c"
}
using namespace decomplite_reference_mat_vec_mul;
char* output_file;
char* pre_accel_dump_file;  // optional dump file.
using json = nlohmann::json;
const char* __asan_default_options() {
  return "detect_leaks=0";
}

clock_t AcceleratorStart;
clock_t AcceleratorTotalNanos = 0;
void StartAcceleratorTimer() {
  AcceleratorStart = clock();
}

void StopAcceleratorTimer() {
  AcceleratorTotalNanos += (clock()) - AcceleratorStart;
}

void write_output(char trans, int m, int n, float* a, int lda, float* x, int offsetx, float* y, int offsety) {
  json output_json;
  std::vector<json> output_temp_4;
  for (unsigned int i5 = 0; i5 < 32; i5++) {
    float output_temp_6 = a[i5];

    output_temp_4.push_back(output_temp_6);
  }
  output_json["a"] = output_temp_4;
  std::vector<json> output_temp_7;
  for (unsigned int i8 = 0; i8 < 32; i8++) {
    float output_temp_9 = x[i8];

    output_temp_7.push_back(output_temp_9);
  }
  output_json["x"] = output_temp_7;
  std::vector<json> output_temp_10;
  for (unsigned int i11 = 0; i11 < 32; i11++) {
    float output_temp_12 = y[i11];

    output_temp_10.push_back(output_temp_12);
  }
  output_json["y"] = output_temp_10;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  char trans = input_json["trans"].get<char>();
  int m = input_json["m"];
  int n = input_json["n"];
  std::vector<float> input_temp_1_vec;
  for (auto& elem : input_json["a"]) {
    float input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  float* a = &input_temp_1_vec[0];
  int lda = input_json["lda"];
  std::vector<float> input_temp_2_vec;
  for (auto& elem : input_json["x"]) {
    float input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  float* x = &input_temp_2_vec[0];
  int offsetx = input_json["offsetx"];
  std::vector<float> input_temp_3_vec;
  for (auto& elem : input_json["y"]) {
    float input_temp_3_inner = elem;
    input_temp_3_vec.push_back(input_temp_3_inner);
  }
  float* y = &input_temp_3_vec[0];
  int offsety = input_json["offsety"];
  clock_t begin = clock();
  decomplite_reference_mat_vec_mul::mat_vec_mul(trans, m, n, a, lda, x, offsetx, y, offsety);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(trans, m, n, a, lda, x, offsetx, y, offsety);
}