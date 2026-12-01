// ExeBench supplied wrapper and I/O; target C body remains unchanged.
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <ctype.h>
#include <vector>
#include <selected_500_runtime/nlohmann/json.hpp>
#include <fstream>
#include <iomanip>
#include <selected_500_runtime/clib/synthesizer.c>
#include <time.h>
#include <math.h>
#include <iostream>

namespace decomplite_reference_FAT_parse_directory {
#include "FAT_parse_directory.c"
}
using namespace decomplite_reference_FAT_parse_directory;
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

void write_output(char* directory, unsigned long int dirlen, unsigned long int* startpos, unsigned long int* endpos, unsigned long int returnv) {
  json output_json;

  output_json["directory"] = directory;
  std::vector<json> output_temp_3;
  for (unsigned int i4 = 0; i4 < 32; i4++) {
    unsigned long int output_temp_5 = startpos[i4];

    output_temp_3.push_back(output_temp_5);
  }
  output_json["startpos"] = output_temp_3;
  std::vector<json> output_temp_6;
  for (unsigned int i7 = 0; i7 < 32; i7++) {
    unsigned long int output_temp_8 = endpos[i7];

    output_temp_6.push_back(output_temp_8);
  }
  output_json["endpos"] = output_temp_6;

  output_json["returnv"] = returnv;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  char* directory = strdup(input_json["directory"].get<std::string>().c_str());
  unsigned long int dirlen = input_json["dirlen"];
  std::vector<unsigned long int> input_temp_1_vec;
  for (auto& elem : input_json["startpos"]) {
    unsigned long int input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  unsigned long int* startpos = &input_temp_1_vec[0];
  std::vector<unsigned long int> input_temp_2_vec;
  for (auto& elem : input_json["endpos"]) {
    unsigned long int input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  unsigned long int* endpos = &input_temp_2_vec[0];
  clock_t begin = clock();
  unsigned long int returnv = decomplite_reference_FAT_parse_directory::FAT_parse_directory(directory, dirlen, startpos, endpos);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(directory, dirlen, startpos, endpos, returnv);
}