
/* ==== FUN_70031870 @ 70031870 ==== 
 * signature: uint __cdecl FUN_70031870(undefined4 * param_1, HANDLE param_2)
 * body: 70031870-70031988
 */

uint __cdecl FUN_70031870(undefined4 *param_1,HANDLE param_2)

{
  BOOL BVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  _COMMTIMEOUTS local_14;
  
  *param_1 = param_2;
  SetCommMask(param_2,1);
  SetupComm((HANDLE)*param_1,0x1000,0x1000);
  local_14.ReadTotalTimeoutMultiplier = 0;
  local_14.ReadTotalTimeoutConstant = 0;
  local_14.WriteTotalTimeoutMultiplier = 0;
  local_14.ReadIntervalTimeout = 0xffffffff;
  local_14.WriteTotalTimeoutConstant = 5000;
  BVar1 = SetCommTimeouts((HANDLE)*param_1,&local_14);
  if (BVar1 != 0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory((uchar *)(param_1 + 4),0x14);
    pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    param_1[8] = pvVar2;
    if (pvVar2 != (HANDLE)0x0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
      RtlZeroMemory((uchar *)(param_1 + 9),0x14);
      pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
      param_1[0xd] = pvVar2;
      if (pvVar2 != (HANDLE)0x0) {
        param_1[3] = 1;
        pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_70031c20,param_1,0,param_1 + 2);
        param_1[1] = pvVar2;
        if (pvVar2 != (HANDLE)0x0) {
          SetThreadPriority(pvVar2,1);
          ResumeThread((HANDLE)param_1[1]);
          EscapeCommFunction((HANDLE)*param_1,5);
          return 0;
        }
      }
    }
  }
  DVar3 = GetLastError();
  FUN_70031990(param_1);
  if (DVar3 != 0) {
    return DVar3 & 0xffff | 0x80070000;
  }
  return 0;
}


