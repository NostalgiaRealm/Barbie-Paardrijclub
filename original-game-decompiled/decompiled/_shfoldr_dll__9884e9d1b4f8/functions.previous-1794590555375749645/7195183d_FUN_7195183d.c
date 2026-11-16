
/* ==== FUN_7195183d @ 7195183d ==== 
 * signature: undefined __stdcall FUN_7195183d(void)
 * body: 7195183d-71951879
 */

void FUN_7195183d(void)

{
  _OSVERSIONINFOA local_98;
  
  if (DAT_71953050 == 0x2a) {
    local_98.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&local_98);
    DAT_71953050 = (uint)(local_98.dwPlatformId == 2);
  }
  return;
}


