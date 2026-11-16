
/* ==== FUN_007e60f9 @ 007e60f9 ==== 
 * signature: int __cdecl FUN_007e60f9(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 007e60f9-007e6181
 */

int __cdecl FUN_007e60f9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_008617f4 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_008617f4 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_008617f4 != (FARPROC)0x0) {
        DAT_008617f8 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_008617fc = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_007e6148;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_007e6148:
    if (DAT_008617f8 != (FARPROC)0x0) {
      iVar1 = (*DAT_008617f8)();
      if ((iVar1 != 0) && (DAT_008617fc != (FARPROC)0x0)) {
        iVar1 = (*DAT_008617fc)(iVar1);
      }
    }
    iVar1 = (*DAT_008617f4)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


