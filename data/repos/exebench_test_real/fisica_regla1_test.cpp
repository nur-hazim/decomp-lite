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

namespace decomplite_reference_fisica_regla1 {
#include "fisica_regla1.c"
}
using namespace decomplite_reference_fisica_regla1;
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

void write_output(char* paterno, char* materno, char* nombre, char* result) {
  json output_json;

  output_json["paterno"] = paterno;

  output_json["materno"] = materno;

  output_json["nombre"] = nombre;

  output_json["result"] = result;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  char* paterno = strdup(input_json["paterno"].get<std::string>().c_str());
  char* materno = strdup(input_json["materno"].get<std::string>().c_str());
  char* nombre = strdup(input_json["nombre"].get<std::string>().c_str());
  char* result = strdup(input_json["result"].get<std::string>().c_str());
  clock_t begin = clock();
  decomplite_reference_fisica_regla1::fisica_regla1(paterno, materno, nombre, result);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(paterno, materno, nombre, result);
}