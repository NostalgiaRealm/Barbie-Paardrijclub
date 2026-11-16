
/* ==== FUN_1000307e @ 1000307e ==== 
 * signature: int __cdecl FUN_1000307e(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000307e-10003106
 */

int __cdecl FUN_1000307e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_10005534 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_10005534 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_10005534 != (FARPROC)0x0) {
        DAT_10005538 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_1000553c = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_100030cd;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_100030cd:
    if (DAT_10005538 != (FARPROC)0x0) {
      iVar1 = (*DAT_10005538)();
      if ((iVar1 != 0) && (DAT_1000553c != (FARPROC)0x0)) {
        iVar1 = (*DAT_1000553c)(iVar1);
      }
    }
    iVar1 = (*DAT_10005534)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


