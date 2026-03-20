#pragma once

#include <stdlib.h>

typedef struct string_view
{
  const char* data;
  size_t length;
} string_view;

string_view
string_view_create(const char* str);

void
string_view_print(const string_view* view);

void
string_view_trim_right(string_view* view, size_t trim_length);

void
string_view_trim_left(string_view* view, size_t trim_length);
