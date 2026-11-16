
/* ==== FUN_610065b0 @ 610065b0 ==== 
 * signature: undefined4 __cdecl FUN_610065b0(HANDLE param_1, HANDLE param_2)
 * body: 610065b0-6100680c
 */

undefined4 __cdecl FUN_610065b0(HANDLE param_1,HANDLE param_2)

{
  DWORD DVar1;
  _COMMTIMEOUTS local_74;
  DWORD local_60;
  _DCB local_5c;
  _COMMPROP local_40;
  
  DVar1 = GetFileType(param_1);
  if (DVar1 != 2) {
    return 0;
  }
  if (DAT_61008f10 == (HANDLE)0x0) {
    DAT_61008f10 = param_1;
    GetCommState(param_1,&local_5c);
    GetCommProperties(param_1,&local_40);
    GetCommMask(DAT_61008f10,&local_60);
    GetCommTimeouts(DAT_61008f10,&local_74);
    local_74.ReadTotalTimeoutMultiplier = 0;
    local_74.ReadTotalTimeoutConstant = 0;
    local_74.WriteTotalTimeoutMultiplier = 0;
    local_74.WriteTotalTimeoutConstant = 0;
    local_74.ReadIntervalTimeout = 0xfa;
    SetCommTimeouts(DAT_61008f10,&local_74);
    local_5c.fAbortOnError = 0;
    SetCommState(param_1,&local_5c);
    DAT_61008f1c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_61008f28 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_61008f20 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_61008f24 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_61008f2c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_61008f30 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_61008f34 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    if ((((DAT_61008f1c != (HANDLE)0x0) && (DAT_61008f20 != (HANDLE)0x0)) &&
        (DAT_61008f28 != (HANDLE)0x0)) &&
       (((DAT_61008f24 != (HANDLE)0x0 && (DAT_61008f2c != (HANDLE)0x0)) &&
        ((DAT_61008f30 != (HANDLE)0x0 && (DAT_61008f34 != (HANDLE)0x0)))))) {
      DAT_61008f18 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_61006960,(LPVOID)0x0,0,
                                  &DAT_61008f14);
      if (DAT_61008f18 != (HANDLE)0x0) {
        SetThreadPriority(DAT_61008f18,2);
        DAT_61008f40 = 1;
        if (param_2 != (HANDLE)0x0) {
          SetEvent(param_2);
        }
        return 1;
      }
      DAT_61008f14 = 0;
      DAT_61008f10 = (HANDLE)0x0;
      if (DAT_61008f1c != (HANDLE)0x0) {
        CloseHandle(DAT_61008f1c);
      }
      if (DAT_61008f28 != (HANDLE)0x0) {
        CloseHandle(DAT_61008f28);
      }
      if (DAT_61008f20 != (HANDLE)0x0) {
        CloseHandle(DAT_61008f20);
      }
      if (DAT_61008f24 != (HANDLE)0x0) {
        CloseHandle(DAT_61008f24);
      }
      if (DAT_61008f2c != (HANDLE)0x0) {
        CloseHandle(DAT_61008f2c);
      }
      if (DAT_61008f30 != (HANDLE)0x0) {
        CloseHandle(DAT_61008f30);
      }
      if (DAT_61008f34 != (HANDLE)0x0) {
        CloseHandle(DAT_61008f34);
      }
      DAT_61008f1c = (HANDLE)0x0;
      DAT_61008f28 = (HANDLE)0x0;
      DAT_61008f20 = (HANDLE)0x0;
      DAT_61008f24 = (HANDLE)0x0;
      DAT_61008f2c = (HANDLE)0x0;
      DAT_61008f30 = (HANDLE)0x0;
      DAT_61008f34 = (HANDLE)0x0;
      return 0;
    }
    DAT_61008f10 = (HANDLE)0x0;
    return 0;
  }
  return 0;
}


