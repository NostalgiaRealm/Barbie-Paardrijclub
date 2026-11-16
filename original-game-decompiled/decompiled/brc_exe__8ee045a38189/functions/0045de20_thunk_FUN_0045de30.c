
/* ==== thunk_FUN_0045de30 @ 0045de20 ==== 
 * signature: undefined * __stdcall thunk_FUN_0045de30(void)
 * body: 0045de20-0045de24
 * thunk to: FUN_0045de30
 */

undefined * thunk_FUN_0045de30(void)

{
  BOOL BVar1;
  _SYSTEM_INFO _Stack_b8;
  _OSVERSIONINFOA _Stack_94;
  
  _Stack_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&_Stack_94);
  if ((BVar1 != 0) && ((_Stack_94.dwPlatformId == 1 || (_Stack_94.dwPlatformId == 2)))) {
    GetSystemInfo(&_Stack_b8);
    if ((_Stack_b8.dwProcessorType != 0x182) && (_Stack_b8.dwProcessorType != 0x1e6)) {
      DAT_0080a4f8 = 1;
    }
  }
  return &DAT_0080a4f4;
}


