
/* ==== FUN_0045de30 @ 0045de30 ==== 
 * signature: undefined * __stdcall FUN_0045de30(void)
 * body: 0045de30-0045de39;0045de40-0045de9d
 */

undefined * FUN_0045de30(void)

{
  BOOL BVar1;
  _SYSTEM_INFO local_b8;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if ((BVar1 != 0) && ((local_94.dwPlatformId == 1 || (local_94.dwPlatformId == 2)))) {
    GetSystemInfo(&local_b8);
    if ((local_b8.dwProcessorType != 0x182) && (local_b8.dwProcessorType != 0x1e6)) {
      DAT_0080a4f8 = 1;
    }
  }
  return &DAT_0080a4f4;
}


