
#include "which_os.h"

#ifdef __windows_os
/* winglk_startup.c: Windows-specific code for the Glk examples. */

#include "Glk_win.h"
#include "WinGlk_win.h"

int winglk_startup_code(const char* cmdline)
{
  winglk_app_set_name("XVAN Glk Interpreter");
  return 1;
}
#endif /* __windows_os */
