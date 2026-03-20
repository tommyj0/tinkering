#include "string_view.h"
#include <ctype.h>
#include <stdint.h>
#include <stdio.h>

string_view
string_view_create(const char* str)
{
  string_view view;
  view.data = str;
  view.length = 0;

  while (str[view.length] != '\0')
    view.length++;

  return view;
}

void
string_view_print(const string_view* view)
{
  printf("%.*s\n", (int)view->length, view->data);
}

void
string_view_trim_right(string_view* view, size_t trim_length)
{
  view->length -= trim_length;
}

void
string_view_trim_left(string_view* view, size_t trim_length)
{
  view->data += trim_length;
  view->length -= trim_length;
}

void
string_view_trim_space_left(string_view* view)
{
  while (isspace(view->data[0])) {
    view->data++;
    view->length--;
  }
}
