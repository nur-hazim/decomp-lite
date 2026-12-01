// ExeBench supplied wrapper and I/O; target C body remains unchanged.
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <vector>
#include <selected_500_runtime/nlohmann/json.hpp>
#include <fstream>
#include <iomanip>
#include <selected_500_runtime/clib/synthesizer.c>
#include <time.h>
#include <math.h>
#include <iostream>

namespace decomplite_reference_standardize {
#include "standardize.c"
}
using namespace decomplite_reference_standardize;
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

void write_output(int n, long int* min1, long int* max1, long int* step1, long int* min2, long int* max2, long int* step2) {
  json output_json;
  std::vector<json> output_temp_7;
  for (unsigned int i8 = 0; i8 < 3; i8++) {
    long int output_temp_9 = min1[i8];

    output_temp_7.push_back(output_temp_9);
  }
  output_json["min1"] = output_temp_7;
  std::vector<json> output_temp_10;
  for (unsigned int i11 = 0; i11 < 3; i11++) {
    long int output_temp_12 = max1[i11];

    output_temp_10.push_back(output_temp_12);
  }
  output_json["max1"] = output_temp_10;
  std::vector<json> output_temp_13;
  for (unsigned int i14 = 0; i14 < 3; i14++) {
    long int output_temp_15 = step1[i14];

    output_temp_13.push_back(output_temp_15);
  }
  output_json["step1"] = output_temp_13;
  std::vector<json> output_temp_16;
  for (unsigned int i17 = 0; i17 < 3; i17++) {
    long int output_temp_18 = min2[i17];

    output_temp_16.push_back(output_temp_18);
  }
  output_json["min2"] = output_temp_16;
  std::vector<json> output_temp_19;
  for (unsigned int i20 = 0; i20 < 3; i20++) {
    long int output_temp_21 = max2[i20];

    output_temp_19.push_back(output_temp_21);
  }
  output_json["max2"] = output_temp_19;
  std::vector<json> output_temp_22;
  for (unsigned int i23 = 0; i23 < 3; i23++) {
    long int output_temp_24 = step2[i23];

    output_temp_22.push_back(output_temp_24);
  }
  output_json["step2"] = output_temp_22;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  int n = input_json["n"];
  std::vector<long int> input_temp_1_vec;
  for (auto& elem : input_json["min1"]) {
    long int input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  long int* min1 = &input_temp_1_vec[0];
  std::vector<long int> input_temp_2_vec;
  for (auto& elem : input_json["max1"]) {
    long int input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  long int* max1 = &input_temp_2_vec[0];
  std::vector<long int> input_temp_3_vec;
  for (auto& elem : input_json["step1"]) {
    long int input_temp_3_inner = elem;
    input_temp_3_vec.push_back(input_temp_3_inner);
  }
  long int* step1 = &input_temp_3_vec[0];
  std::vector<long int> input_temp_4_vec;
  for (auto& elem : input_json["min2"]) {
    long int input_temp_4_inner = elem;
    input_temp_4_vec.push_back(input_temp_4_inner);
  }
  long int* min2 = &input_temp_4_vec[0];
  std::vector<long int> input_temp_5_vec;
  for (auto& elem : input_json["max2"]) {
    long int input_temp_5_inner = elem;
    input_temp_5_vec.push_back(input_temp_5_inner);
  }
  long int* max2 = &input_temp_5_vec[0];
  std::vector<long int> input_temp_6_vec;
  for (auto& elem : input_json["step2"]) {
    long int input_temp_6_inner = elem;
    input_temp_6_vec.push_back(input_temp_6_inner);
  }
  long int* step2 = &input_temp_6_vec[0];
  clock_t begin = clock();
  decomplite_reference_standardize::standardize(n, min1, max1, step1, min2, max2, step2);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(n, min1, max1, step1, min2, max2, step2);
}