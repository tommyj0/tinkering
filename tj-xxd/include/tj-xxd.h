#pragma once

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#define MAX_LINE_SIZE_BYTES 128

typedef struct xxd_meta_data
{
  char program_name[40];
  const char* file_name;
  FILE* file_p;
  int64_t file_length;
} xxd_meta_data;

void
xxd_init(xxd_meta_data* meta_data, char* file_name);
void
xxd_main(int argc, char* argv[]);
