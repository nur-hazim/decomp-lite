// ExeBench supplied wrapper and I/O; target C body remains unchanged.
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <math.h>
#include <vector>
#include <selected_500_runtime/nlohmann/json.hpp>
#include <fstream>
#include <iomanip>
#include <selected_500_runtime/clib/synthesizer.c>
#include <time.h>
#include <iostream>

namespace decomplite_reference_HSLtoRGB {
#include "HSLtoRGB.c"
}
using namespace decomplite_reference_HSLtoRGB;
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

void write_output(float h, float s, float l, float* outR, float* outG, float* outB) {
  json output_json;
  std::vector<json> output_temp_4;
  for (unsigned int i5 = 0; i5 < 32; i5++) {
    float output_temp_6 = outR[i5];

    output_temp_4.push_back(output_temp_6);
  }
  output_json["outR"] = output_temp_4;
  std::vector<json> output_temp_7;
  for (unsigned int i8 = 0; i8 < 32; i8++) {
    float output_temp_9 = outG[i8];

    output_temp_7.push_back(output_temp_9);
  }
  output_json["outG"] = output_temp_7;
  std::vector<json> output_temp_10;
  for (unsigned int i11 = 0; i11 < 32; i11++) {
    float output_temp_12 = outB[i11];

    output_temp_10.push_back(output_temp_12);
  }
  output_json["outB"] = output_temp_10;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  float h = input_json["h"];
  float s = input_json["s"];
  float l = input_json["l"];
  std::vector<float> input_temp_1_vec;
  for (auto& elem : input_json["outR"]) {
    float input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  float* outR = &input_temp_1_vec[0];
  std::vector<float> input_temp_2_vec;
  for (auto& elem : input_json["outG"]) {
    float input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  float* outG = &input_temp_2_vec[0];
  std::vector<float> input_temp_3_vec;
  for (auto& elem : input_json["outB"]) {
    float input_temp_3_inner = elem;
    input_temp_3_vec.push_back(input_temp_3_inner);
  }
  float* outB = &input_temp_3_vec[0];
  clock_t begin = clock();
  decomplite_reference_HSLtoRGB::HSLtoRGB(h, s, l, outR, outG, outB);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(h, s, l, outR, outG, outB);
}