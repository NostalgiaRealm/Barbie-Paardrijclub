
/* ==== FUN_100014d0 @ 100014d0 ==== 
 * signature: undefined4 __stdcall FUN_100014d0(void)
 * body: 100014d0-10001523
 */

undefined4 FUN_100014d0(void)

{
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_94);
  if ((((local_94.dwPlatformId == 1) && (local_94.dwMajorVersion == 4)) &&
      (local_94.dwMinorVersion == 0)) && ((short)local_94.dwBuildNumber == 0x3b6)) {
    return 1;
  }
  return 0;
}


