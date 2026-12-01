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

namespace decomplite_reference_MassRelease {
#include "MassRelease.c"
}
using namespace decomplite_reference_MassRelease;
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

void write_output(double* InterceptedSnow, double* TempInterceptionStorage, double* ReleasedMass, double* Drip) {
  json output_json;
  std::vector<json> output_temp_5;
  for (unsigned int i6 = 0; i6 < 32; i6++) {
    double output_temp_7 = InterceptedSnow[i6];

    output_temp_5.push_back(output_temp_7);
  }
  output_json["InterceptedSnow"] = output_temp_5;
  std::vector<json> output_temp_8;
  for (unsigned int i9 = 0; i9 < 32; i9++) {
    double output_temp_10 = TempInterceptionStorage[i9];

    output_temp_8.push_back(output_temp_10);
  }
  output_json["TempInterceptionStorage"] = output_temp_8;
  std::vector<json> output_temp_11;
  for (unsigned int i12 = 0; i12 < 32; i12++) {
    double output_temp_13 = ReleasedMass[i12];

    output_temp_11.push_back(output_temp_13);
  }
  output_json["ReleasedMass"] = output_temp_11;
  std::vector<json> output_temp_14;
  for (unsigned int i15 = 0; i15 < 32; i15++) {
    double output_temp_16 = Drip[i15];

    output_temp_14.push_back(output_temp_16);
  }
  output_json["Drip"] = output_temp_14;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  std::vector<double> input_temp_1_vec;
  for (auto& elem : input_json["InterceptedSnow"]) {
    double input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  double* InterceptedSnow = &input_temp_1_vec[0];
  std::vector<double> input_temp_2_vec;
  for (auto& elem : input_json["TempInterceptionStorage"]) {
    double input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  double* TempInterceptionStorage = &input_temp_2_vec[0];
  std::vector<double> input_temp_3_vec;
  for (auto& elem : input_json["ReleasedMass"]) {
    double input_temp_3_inner = elem;
    input_temp_3_vec.push_back(input_temp_3_inner);
  }
  double* ReleasedMass = &input_temp_3_vec[0];
  std::vector<double> input_temp_4_vec;
  for (auto& elem : input_json["Drip"]) {
    double input_temp_4_inner = elem;
    input_temp_4_vec.push_back(input_temp_4_inner);
  }
  double* Drip = &input_temp_4_vec[0];
  clock_t begin = clock();
  decomplite_reference_MassRelease::MassRelease(InterceptedSnow, TempInterceptionStorage, ReleasedMass, Drip);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(InterceptedSnow, TempInterceptionStorage, ReleasedMass, Drip);
}