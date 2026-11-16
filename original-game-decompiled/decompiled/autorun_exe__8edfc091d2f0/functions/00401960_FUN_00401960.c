
/* ==== FUN_00401960 @ 00401960 ==== 
 * signature: bool __stdcall FUN_00401960(void)
 * body: 00401960-0040199d
 */

bool FUN_00401960(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if (BVar1 != 0) {
    return local_94.dwPlatformId == 2;
  }
  return false;
}


