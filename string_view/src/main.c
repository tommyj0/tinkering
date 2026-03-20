#include "string_view.h"

#include <assert.h>

int
main()
{
  const char* hw = "Hello World!";
  string_view view = string_view_create(hw);

  string_view_trim_right(&view, 2);
  string_view_trim_left(&view, 2);

  string_view_print(&view);
  return 0;
}
