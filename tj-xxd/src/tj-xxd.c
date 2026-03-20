#include "tj-xxd.h"

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

void
xxd_init(xxd_meta_data* meta_data, char* file_name)
{
  snprintf(meta_data->program_name, sizeof(meta_data->program_name), "tj-xxd");
  meta_data->file_name = file_name;
  meta_data->file_p = fopen(file_name, "rb");

  if (meta_data->file_p == NULL) {
    fprintf(stderr, "Error opening file: %s\n", file_name);
    exit(EXIT_FAILURE);
  }

  fseek(meta_data->file_p, 0L, SEEK_END);
  meta_data->file_length = ftell(meta_data->file_p);
  fseek(meta_data->file_p, 0L, SEEK_SET);
}

void
xxd_main(int argc, char* argv[])
{

  if (argc < 2) {
    fprintf(stderr, "Missing File\nUsage: %s <file>\n", argv[0]);
    exit(EXIT_FAILURE);
  }

  xxd_meta_data meta_data;

  xxd_init(&meta_data, argv[1]);

  if (meta_data.file_p == NULL) {
    fprintf(stderr, "Error opening file: %s\n", argv[1]);
    exit(EXIT_FAILURE);
  }

  unsigned char buf[MAX_LINE_SIZE_BYTES] = { 0 };
  uint64_t address = 0x0;
  size_t line_size_bytes = 16;

  size_t bytes_read = 0;
  while ((bytes_read = fread(buf, 1, line_size_bytes, meta_data.file_p)) > 0) {
    printf("%08lx: ", address);
    address += line_size_bytes;
    for (size_t i = 0; i < line_size_bytes; i = i + 2) {
      if (i >= bytes_read) {
        printf("     ");
      } else {
        printf("%02x%02x ", buf[i], buf[i + 1]);
      }
    }
    printf(" ");
    for (size_t i = 0; i < bytes_read; i++) {
      if (buf[i] >= 32 && buf[i] <= 126) {
        printf("%c", buf[i]);
      } else {
        printf(".");
      }
    }
    printf("\n");
  }
}
