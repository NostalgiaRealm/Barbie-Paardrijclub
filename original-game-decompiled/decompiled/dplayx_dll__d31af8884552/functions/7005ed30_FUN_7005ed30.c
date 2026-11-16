
/* ==== FUN_7005ed30 @ 7005ed30 ==== 
 * signature: undefined4 __cdecl FUN_7005ed30(LPVOID param_1)
 * body: 7005ed30-7005edac
 */

undefined4 __cdecl FUN_7005ed30(LPVOID param_1)

{
  HANDLE pvVar1;
  HANDLE hObject;
  DWORD local_4;
  
  hObject = (HANDLE)0x0;
  if (*(int *)((int)param_1 + 100) == 0) {
    hObject = FUN_70044d00((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    if (hObject == (HANDLE)0x0) {
      return 0x8007000e;
    }
  }
  if (*(int *)((int)param_1 + 0x5c) == 0) {
    pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_7005f5b0,param_1,0,&local_4);
    if (pvVar1 == (HANDLE)0x0) {
      if (hObject != (HANDLE)0x0) {
        CloseHandle(hObject);
      }
      return 0x8007000e;
    }
    *(HANDLE *)((int)param_1 + 0x5c) = pvVar1;
    if (hObject != (HANDLE)0x0) {
      *(HANDLE *)((int)param_1 + 100) = hObject;
    }
  }
  return 0;
}


