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

namespace decomplite_reference_Calc_Sum_Mean {
#include "Calc_Sum_Mean.c"
}
using namespace decomplite_reference_Calc_Sum_Mean;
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

void write_output(double* Array, double* Sum, double* Mean) {
  json output_json;
  std::vector<json> output_temp_4;
  for (unsigned int i5 = 0; i5 < 32; i5++) {
    double output_temp_6 = Array[i5];

    output_temp_4.push_back(output_temp_6);
  }
  output_json["Array"] = output_temp_4;
  std::vector<json> output_temp_7;
  for (unsigned int i8 = 0; i8 < 32; i8++) {
    double output_temp_9 = Sum[i8];

    output_temp_7.push_back(output_temp_9);
  }
  output_json["Sum"] = output_temp_7;
  std::vector<json> output_temp_10;
  for (unsigned int i11 = 0; i11 < 32; i11++) {
    double output_temp_12 = Mean[i11];

    output_temp_10.push_back(output_temp_12);
  }
  output_json["Mean"] = output_temp_10;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  std::vector<double> input_temp_1_vec;
  for (auto& elem : input_json["Array"]) {
    double input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  double* Array = &input_temp_1_vec[0];
  std::vector<double> input_temp_2_vec;
  for (auto& elem : input_json["Sum"]) {
    double input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  double* Sum = &input_temp_2_vec[0];
  std::vector<double> input_temp_3_vec;
  for (auto& elem : input_json["Mean"]) {
    double input_temp_3_inner = elem;
    input_temp_3_vec.push_back(input_temp_3_inner);
  }
  double* Mean = &input_temp_3_vec[0];
  clock_t begin = clock();
  decomplite_reference_Calc_Sum_Mean::Calc_Sum_Mean(Array, Sum, Mean);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(Array, Sum, Mean);
}