
/* ==== FUN_10001380 @ 10001380 ==== 
 * signature: undefined4 __stdcall FUN_10001380(undefined4 param_1, int param_2)
 * body: 10001380-10001411
 */

undefined4 FUN_10001380(undefined4 param_1,int param_2)

{
  HANDLE hObject;
  DWORD DVar1;
  
  if (param_2 == 0) {
    DAT_10007084 = 0;
    CloseHandle(DAT_10007090);
    if (DAT_1000707c != (HMODULE)0x0) {
      FreeLibrary(DAT_1000707c);
      return 1;
    }
  }
  else if (param_2 == 1) {
    hObject = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,s__DSETUP_DLL_Mutex_1000603f + 1);
    if (hObject != (HANDLE)0x0) {
      DVar1 = GetLastError();
      if (DVar1 != 0xb7) {
        DAT_10007090 = hObject;
        DAT_10007078 = param_1;
        return 1;
      }
    }
    CloseHandle(hObject);
    return 0;
  }
  return 1;
}


