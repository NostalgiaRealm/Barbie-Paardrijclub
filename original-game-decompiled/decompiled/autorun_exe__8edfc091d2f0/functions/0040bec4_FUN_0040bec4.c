
/* ==== FUN_0040bec4 @ 0040bec4 ==== 
 * signature: int __cdecl FUN_0040bec4(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040bec4-0040bf4c
 */

int __cdecl FUN_0040bec4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0040f488 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0040f488 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0040f488 != (FARPROC)0x0) {
        DAT_0040f48c = GetProcAddress(hModule,"GetActiveWindow");
        DAT_0040f490 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0040bf13;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0040bf13:
    if (DAT_0040f48c != (FARPROC)0x0) {
      iVar1 = (*DAT_0040f48c)();
      if ((iVar1 != 0) && (DAT_0040f490 != (FARPROC)0x0)) {
        iVar1 = (*DAT_0040f490)(iVar1);
      }
    }
    iVar1 = (*DAT_0040f488)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


