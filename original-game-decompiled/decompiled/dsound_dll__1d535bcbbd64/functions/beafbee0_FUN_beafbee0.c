
/* ==== FUN_beafbee0 @ beafbee0 ==== 
 * signature: undefined4 __stdcall FUN_beafbee0(UINT * param_1)
 * body: beafbee0-beafc095
 */

undefined4 FUN_beafbee0(UINT *param_1)

{
  HANDLE hEvent;
  HANDLE pvVar1;
  DWORD dwPriorityClass;
  MMRESULT MVar2;
  DWORD dwPriorityClass_00;
  int nPriority;
  DWORD local_4;
  
  hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)(param_1 + 0x5a));
  if (hEvent == (HANDLE)0x0) {
    return 0;
  }
  pvVar1 = GetCurrentProcess();
  dwPriorityClass = GetPriorityClass(pvVar1);
  dwPriorityClass_00 = 0x20;
  pvVar1 = GetCurrentProcess();
  SetPriorityClass(pvVar1,dwPriorityClass_00);
  MVar2 = waveOutOpen((LPHWAVEOUT)(param_1 + 0x12),*param_1,
                      *(LPCWAVEFORMATEX *)(param_1[0x10] + 0x10),0xbeafbea0,(DWORD_PTR)param_1,
                      0x30000);
  pvVar1 = GetCurrentProcess();
  SetPriorityClass(pvVar1,dwPriorityClass);
  if (MVar2 == 0) {
    MVar2 = waveOutGetVolume((HWAVEOUT)param_1[0x12],&local_4);
    if (MVar2 == 0) {
      waveOutSetVolume((HWAVEOUT)param_1[0x12],local_4);
    }
    nPriority = 0xf;
    pvVar1 = GetCurrentThread();
    SetThreadPriority(pvVar1,nPriority);
    MVar2 = FUN_beafbb90((int)param_1,*(int *)(param_1[0x10] + 0x10));
    if (MVar2 == 0) {
      param_1[0x55] = 0;
      pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)(param_1 + 0x62));
      param_1[0x72] = (UINT)pvVar1;
      if (pvVar1 == (HANDLE)0x0) {
        MVar2 = 7;
      }
      if (MVar2 == 0) {
        MVar2 = FUN_beafbd00((int)param_1);
        if (MVar2 == 0) {
          pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)(param_1 + 0x6a));
          if (pvVar1 == (HANDLE)0x0) {
            MVar2 = 7;
          }
          if (MVar2 == 0) {
            param_1[0x59] = 0;
            SetEvent(hEvent);
            FUN_beaf33e0(*(void **)((int)param_1 + 0x1e2),pvVar1);
            waveOutReset((HWAVEOUT)param_1[0x12]);
            CloseHandle(pvVar1);
          }
          FUN_beafbcd0((int)param_1);
        }
        CloseHandle((HANDLE)param_1[0x72]);
        param_1[0x72] = 0;
      }
    }
    waveOutClose((HWAVEOUT)param_1[0x12]);
    param_1[0x12] = 0;
    if (MVar2 == 0) goto LAB_beafc083;
  }
  param_1[0x59] = MVar2;
  SetEvent(hEvent);
LAB_beafc083:
  CloseHandle(hEvent);
  return 0;
}


