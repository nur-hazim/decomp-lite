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

namespace decomplite_reference_mamlt2 {
#include "mamlt2.c"
}
using namespace decomplite_reference_mamlt2;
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

void write_output(double* A, double* B, double* C) {
  json output_json;
  std::vector<json> output_temp_4;
  for (unsigned int i5 = 0; i5 < 9; i5++) {
    double output_temp_6 = A[i5];

    output_temp_4.push_back(output_temp_6);
  }
  output_json["A"] = output_temp_4;
  std::vector<json> output_temp_7;
  for (unsigned int i8 = 0; i8 < 9; i8++) {
    double output_temp_9 = B[i8];

    output_temp_7.push_back(output_temp_9);
  }
  output_json["B"] = output_temp_7;
  std::vector<json> output_temp_10;
  for (unsigned int i11 = 0; i11 < 9; i11++) {
    double output_temp_12 = C[i11];

    output_temp_10.push_back(output_temp_12);
  }
  output_json["C"] = output_temp_10;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  std::vector<double> input_temp_1_vec;
  for (auto& elem : input_json["A"]) {
    double input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  double* A = &input_temp_1_vec[0];
  std::vector<double> input_temp_2_vec;
  for (auto& elem : input_json["B"]) {
    double input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  double* B = &input_temp_2_vec[0];
  std::vector<double> input_temp_3_vec;
  for (auto& elem : input_json["C"]) {
    double input_temp_3_inner = elem;
    input_temp_3_vec.push_back(input_temp_3_inner);
  }
  double* C = &input_temp_3_vec[0];
  clock_t begin = clock();
  double(*casted_A)[3] = (double(*)[3])A;
  double(*casted_B)[3] = (double(*)[3])B;
  double(*casted_C)[3] = (double(*)[3])C;
  decomplite_reference_mamlt2::mamlt2(casted_A, casted_B, casted_C);
  A = (double(*))casted_A;
  B = (double(*))casted_B;
  C = (double(*))casted_C;
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(A, B, C);
}