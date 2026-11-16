
/* ==== FUN_58891190 @ 58891190 ==== 
 * signature: int __cdecl FUN_58891190(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 58891190-5889121e
 */

int __cdecl FUN_58891190(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_5889c3f8 != (FARPROC)0x0) {
LAB_588911e0:
    if (DAT_5889c3fc != (FARPROC)0x0) {
      iVar1 = (*DAT_5889c3fc)();
    }
    if ((iVar1 != 0) && (DAT_5889c400 != (FARPROC)0x0)) {
      iVar1 = (*DAT_5889c400)(iVar1);
    }
    iVar1 = (*DAT_5889c3f8)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_5889c3f8 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_5889c3f8 != (FARPROC)0x0) {
      DAT_5889c3fc = GetProcAddress(hModule,"GetActiveWindow");
      DAT_5889c400 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_588911e0;
    }
  }
  return 0;
}


