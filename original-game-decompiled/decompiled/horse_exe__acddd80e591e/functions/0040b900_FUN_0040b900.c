
/* ==== FUN_0040b900 @ 0040b900 ==== 
 * signature: int __cdecl FUN_0040b900(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040b900-0040b988
 */

int __cdecl FUN_0040b900(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0040ff40 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0040ff40 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0040ff40 != (FARPROC)0x0) {
        DAT_0040ff44 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_0040ff48 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0040b94f;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0040b94f:
    if (DAT_0040ff44 != (FARPROC)0x0) {
      iVar1 = (*DAT_0040ff44)();
      if ((iVar1 != 0) && (DAT_0040ff48 != (FARPROC)0x0)) {
        iVar1 = (*DAT_0040ff48)(iVar1);
      }
    }
    iVar1 = (*DAT_0040ff40)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


